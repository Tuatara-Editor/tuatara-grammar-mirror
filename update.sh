#!/usr/bin/env bash
# update.sh --- Bring what is new in the mirrored grammars into this repository's copies of them.
# Copyright (C) 2026 Michael A Jones.  GPL-3.0-or-later; see LICENSE.
# The grammars are the rows of Tuatara's syntax/grammars.tsv whose repository
# is not on GitHub. For each, the newest commit of its repository and the
# commit Tuatara pins are kept, with their history, each under a name of its
# own: refs/grammars/NAME/COMMIT. A name is only ever added, never moved or
# taken away, so a commit once here stays when its source is deleted or its
# history rewritten. The names are neither branches nor tags, so that no
# workflow file in a grammar's history is ever run here.
# Nothing fetched is run or written out as files.
# Usage: update.sh gather DIR [MANIFEST]  fetch what is new into the bare
#                                         repository DIR, made when it is not
#                                         there; MANIFEST is Tuatara's newest
#                                         when none is given
#        update.sh push DIR               push what DIR holds to this repository
#        update.sh check [MANIFEST]       say which pinned commits are not here
# A source that does not answer is said so and passed over until the next run.
# Exit status: 0, or 1 when push has one refused or check finds a pinned commit
# missing.
set -euo pipefail
mirror="${MIRROR:-https://github.com/Tuatara-Editor/tuatara-grammar-mirror}"
manifest_url=https://raw.githubusercontent.com/Tuatara-Editor/tuatara/main/syntax/grammars.tsv
seconds="${SOURCE_SECONDS:-120}"

# git over HTTPS only, asking for no password, running nothing a repository
# names, and given up on when the other end stays silent
https_git() {
  GIT_TERMINAL_PROMPT=0 timeout "$seconds" git -c protocol.allow=never -c protocol.https.allow=always \
    -c core.fsmonitor=false -c core.hooksPath=/dev/null "$@"
}

# the rows NAME URL COMMIT not on GitHub, of the file $1 or of Tuatara's newest
rows() {
  local text
  if [ -n "${1:-}" ]; then text="$(cat "$1")"
  else text="$(curl -sSf --proto '=https' --retry 3 --max-time 60 "$manifest_url")"; fi || return 1
  printf '%s\n' "$text" |
    awk -F'\t' '!/^#/ && $2 ~ /^https:/ && $2 !~ /^https:\/\/github\.com\// && $3 ~ /^[0-9a-f]+$/ && length($3) == 40 {
                  print $1 "\t" $2 "\t" $3 }'
}

# the names this repository holds
held() { https_git ls-remote "$mirror" 'refs/grammars/*' | cut -f2; }

gather() {
  local dir="$1" list names name url pin tip commit ref
  list="$(rows "${2:-}")"; names="$(held)"
  [ -n "$list" ] || { echo "The list of grammars names none to mirror" >&2; exit 1; }
  [ -d "$dir" ] || git init -q --bare "$dir"
  while IFS=$'\t' read -r name url pin; do
    tip="$(https_git ls-remote "$url" HEAD 2>/dev/null | cut -f1)" || tip=""
    if [[ ! $tip =~ ^[0-9a-f]{40}$ ]]; then echo "$name: $url did not answer"; tip=""; fi
    for commit in $tip $pin; do
      ref="refs/grammars/$name/$commit"
      grep -qxF "$ref" <<< "$names" && continue
      git -C "$dir" show-ref -q --verify "$ref" && continue
      if https_git -C "$dir" fetch -q --no-tags "$url" "$commit" 2>/dev/null &&
         git -C "$dir" update-ref "$ref" "$commit"; then
        echo "$name: ${commit:0:12} fetched"
      else
        echo "$name: ${commit:0:12} could not be fetched"
      fi
    done
  done <<< "$list"
}

push() {
  local ref names refused=0
  names="$(held)"
  # one at a time, so that one refused keeps no other out
  while read -r ref; do
    grep -qxF "$ref" <<< "$names" && continue
    if git -C "$1" push -q "${PUSH_TO:-$mirror}" "$ref:$ref"; then echo "$ref added"
    else echo "$ref was refused"; refused=1; fi
  done < <(git -C "$1" for-each-ref --format='%(refname)' refs/grammars)
  return $refused
}

check() {
  local list names name url pin missing=0
  list="$(rows "${1:-}")"; names="$(held)"
  while IFS=$'\t' read -r name url pin; do
    if ! grep -qxF "refs/grammars/$name/$pin" <<< "$names"; then
      echo "$name: the pinned commit ${pin:0:12} of $url is not here"; missing=1
    fi
  done <<< "$list"
  [ $missing = 0 ] && echo "Every pinned commit is here."
  return $missing
}

case "${1:-}" in
  gather|push) [ -n "${2:-}" ] || { echo "Usage: update.sh $1 DIR" >&2; exit 2; }; "$@" ;;
  check) "$@" ;;
  *) echo "Usage: update.sh gather DIR [MANIFEST] | push DIR | check [MANIFEST]" >&2; exit 2 ;;
esac
