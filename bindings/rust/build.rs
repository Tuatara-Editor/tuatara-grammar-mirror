fn main() {

    let mut c_config = cc::Build::new();
    c_config
        .flag_if_supported("-Wno-unused-parameter")
        .flag_if_supported("-Wno-unused-but-set-variable")
        .flag_if_supported("-Wno-trigraphs");
    #[cfg(target_env = "msvc")]
    c_config.flag("-utf-8");

    if std::env::var("TARGET").unwrap() == "wasm32-unknown-unknown" {
        let Ok(wasm_headers) = std::env::var("DEP_TREE_SITTER_LANGUAGE_WASM_HEADERS") else {
            panic!("Environment variable DEP_TREE_SITTER_LANGUAGE_WASM_HEADERS must be set by the language crate");
        };

        c_config.include(&wasm_headers);
    }

    for grammar in ["rpmspec", "rpmbash"] {
        let src_dir = std::path::Path::new(grammar).join("src");
        c_config.include(&src_dir);
        let parser_path = src_dir.join("parser.c");
        let scanner_path = src_dir.join("scanner.c");
        c_config.file(&parser_path);
        c_config.file(&scanner_path);
        println!("cargo:rerun-if-changed={}", parser_path.to_str().unwrap());
        println!("cargo:rerun-if-changed={}", scanner_path.to_str().unwrap());
    }

    c_config.compile("tree-sitter-rpmspec");

    for query in [
        "rpmspec/queries/highlights.scm",
        "rpmspec/queries/injections.scm",
        "rpmspec/queries/locals.scm",
        "rpmspec/queries/tags.scm",
    ] {
        println!("cargo:rerun-if-changed={query}");
    }

    println!("cargo:rustc-check-cfg=cfg(with_highlights_query)");
    if std::path::Path::new("rpmspec/queries/highlights.scm").exists() {
        println!("cargo:rustc-cfg=with_highlights_query");
    }
    println!("cargo:rustc-check-cfg=cfg(with_injections_query)");
    if std::path::Path::new("rpmspec/queries/injections.scm").exists() {
        println!("cargo:rustc-cfg=with_injections_query");
    }
    println!("cargo:rustc-check-cfg=cfg(with_locals_query)");
    if std::path::Path::new("rpmspec/queries/locals.scm").exists() {
        println!("cargo:rustc-cfg=with_locals_query");
    }
    println!("cargo:rustc-check-cfg=cfg(with_tags_query)");
    if std::path::Path::new("rpmspec/queries/tags.scm").exists() {
        println!("cargo:rustc-cfg=with_tags_query");
    }
}
