set fallback

import? './Justfile.local'

alias t := test
alias p := parse
alias w := wasm

# Launch `tree-sitter test` after a rebuild
test *args: regen
    tree-sitter test {{ args }}

# Launch `tree-sitter parse` after a rebuild
parse *args: regen
    tree-sitter parse {{ args }}

# Launch a playground
wasm *args:
    tree-sitter build --wasm
    tree-sitter playground

[private]
regen:
    tree-sitter build
    tree-sitter generate
