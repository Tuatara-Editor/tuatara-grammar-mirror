# tuatara-grammar-mirror

Copies of the tree-sitter grammars that
[Tuatara](https://github.com/Tuatara-Editor/tuatara) is built with and that
live elsewhere than on GitHub (Codeberg, GitLab, SourceHut, Tangled), so that
Tuatara can be built when one of those does not answer.

There is nothing here to install. Tuatara's `tools/grammars.sh` fetches from
here first, and from the grammar's own repository when a commit is not here.
Either way it takes only the exact commit `syntax/grammars.tsv` pins, and
compiles it only when its files hash as Tuatara has recorded.

## What is kept, and where

For each grammar, the commits Tuatara has pinned and the newest one of its
repository at each update, with their history, under
`refs/grammars/NAME/COMMIT`. These are neither branches nor tags, so GitHub's
pages do not show them:

```sh
git ls-remote https://github.com/Tuatara-Editor/tuatara-grammar-mirror 'refs/grammars/*'
git fetch https://github.com/Tuatara-Editor/tuatara-grammar-mirror COMMIT
```

Once a week a job (`.github/workflows/update.yml`) runs `update.sh`, which
adds what is new. Nothing is ever moved or taken away. A new commit here
changes nothing in Tuatara: a grammar is moved to it by hand, once the change
has been read.

## Licences

Each grammar is its authors' work, under the licence in its own files, which
`syntax/grammars.tsv` in Tuatara names beside its repository. Report a
grammar's faults, and send changes to it, there. The files of this repository's
main branch are Tuatara's, under the GNU General Public License, version 3 or
later (`LICENSE`).

An author who would rather not have a grammar copied here can say so in an
[issue](https://github.com/Tuatara-Editor/tuatara-grammar-mirror/issues).
