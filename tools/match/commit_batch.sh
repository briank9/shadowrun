#!/bin/bash
# MAINTAINER ONLY (commits straight to main; contributors use pull requests).
# usage: tools/match/commit_batch.sh <batch> [extra commit-msg suffix]  - verify every logged file, commit only that batch
set -u
cd "$(dirname "$0")/../.." || exit 1
b=$1; log=matched/log/$b.tsv
[ -f "$log" ] || { echo "no log $log"; exit 1; }
cat "$log"; files=(); bad=0
for a in $(cut -f1 "$log"); do
  f=$(ls matched/${a}_*.cpp 2>/dev/null | head -1)
  if [ -z "$f" ]; then
    # a logged skip (thunk, hand-written asm, bogus table entry, ...) has no file: allowed when its score is 0
    # or its notes say "skipped"
    if awk -F'\t' -v a="$a" '$1 == a && ($2 + 0 == 0 || tolower($0) ~ /skipped/)' "$log" | grep -q .; then
      echo "SKIPPED $a (no file, logged as a skip)"; continue; fi
    echo "MISSING file for $a"; bad=1; continue
  fi
  files+=("$f"); hdr=$(head -1 "$f")
  res=$(python3 -I tools/match/check.py "$f" 2>&1 | grep -E "^[A-Z]+ $a" | head -1)
  echo "$f | ${hdr:0:60} | $res"
  if [[ "$hdr" == *"STATUS: MATCH"* && "$res" != MATCH* ]]; then echo "!! header says MATCH but check.py disagrees: $f"; bad=1; fi
done
[ $bad = 0 ] || { echo "NOT COMMITTED"; exit 1; }
git fetch -q && git pull -q --autostash --ff-only || exit 1
git add -- "${files[@]}" "$log"
git diff --cached --stat
git commit -q -m "$b${2:+ $2}

Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>" && git push -q origin main 2>&1 | tail -3
git log --oneline -1; echo "unpushed: $(git rev-list --count origin/main..HEAD)"
# progress page (not automatic on GitHub): regenerate + commit + push
python3 -I tools/match/progress.py --files "${files[@]}" 2>&1 | grep -E "^matched [0-9]"
git add README.md docs/PROGRESS.md docs/*.svg docs/history.tsv matched/status.tsv 2>/dev/null
pct=$(grep -o 'functions-[0-9.]*%' README.md | head -1 | sed 's/functions-//')
n=$(awk -F'\t' 'NR>1 && $2=="100.0"' matched/status.tsv 2>/dev/null | wc -l | tr -d ' ')
git diff --cached --quiet || { git commit -q -m "progress: $pct functions

Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>" && git push -q origin main 2>&1 | tail -3; }
git log --oneline -1
