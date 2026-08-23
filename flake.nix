{
  inputs.tree-sitter.url = "github:tree-sitter/tree-sitter?ref=v0.26.13";

  outputs = { tree-sitter, ... }: {
    devShells = builtins.mapAttrs (system: pkgs: {
      default =
        with pkgs;
        mkShell {
          packages = [
            tree-sitter.packages.${system}.cli
            nodejs-slim_22
            graphviz
          ];
          env.JUST_COMMAND_COLOR = "purple";
          shellHook = ''
            cat <<EOF > .clangd
            CompileFlags:
              Add:
              - "-I${clang}/resource-root/include/"
              ${lib.optionalString stdenv.isDarwin ''- "-I${apple-sdk}/usr/include/"''}
            EOF
          '';
        };
    }) tree-sitter.inputs.nixpkgs.legacyPackages;
  };
}
