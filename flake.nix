{
  description = "A tree sitter grammar for Doxyfiles";

  inputs = {
    nixpkgs.url = "https://channels.nixos.org/nixpkgs-unstable/nixexprs.tar.zst";
  };

  outputs = inputs:
    let
      lib = inputs.nixpkgs.lib;

      manifest = lib.importJSON ./tree-sitter.json;

      language = (lib.head manifest.grammars).name;
      version = manifest.metadata.version;

      src = lib.fileset.toSource {
        root = ./.;
        fileset = lib.fileset.unions [
          ./grammar.js
          ./tree-sitter.json
          ./queries
          ./src
        ];
      };

      testSrc = lib.fileset.toSource {
        root = ./.;
        fileset = lib.fileset.unions [
          ./grammar.js
          ./tree-sitter.json
          ./queries
          ./src
          ./test
        ];
      };

      eachSystem = f: builtins.mapAttrs f inputs.nixpkgs.legacyPackages;
    in
    {
      packages = eachSystem (system: pkgs: {
        tree-sitter-doxyfile = pkgs.tree-sitter.buildGrammar {
          inherit language version src;

          meta = {
            inherit (manifest.metadata) description;
            homepage = manifest.metadata.links.repository;
            license = lib.licenses.mit;
          };
        };

        default = inputs.self.packages.${system}.tree-sitter-doxyfile;
      });

      checks = eachSystem (system: pkgs: {
        inherit (inputs.self.packages.${system}) tree-sitter-doxyfile;

        # `tree-sitter test` compiles the parser itself, so this also covers the
        # generated sources being in sync with the corpus.
        corpus = pkgs.runCommand "tree-sitter-${language}-corpus"
          {
            src = testSrc;
            nativeBuildInputs = [ pkgs.tree-sitter pkgs.stdenv.cc ];
          }
          ''
            cd $src

            # tree-sitter caches the compiled parser below $HOME.
            export HOME=$(mktemp -d)

            tree-sitter test
            touch $out
          '';
      });

      devShells = eachSystem (_: pkgs: {
        default = pkgs.mkShell {
          packages = with pkgs; [
            just
            tree-sitter
            nodejs
          ];
        };
      });

      formatter = eachSystem (_: pkgs: pkgs.nixfmt);
    };
}
