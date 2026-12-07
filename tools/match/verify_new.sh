#!/bin/bash
# Re-score every new or changed matched/*.cpp whose header says STATUS: MATCH.
# Any file that does not score MATCH is relabeled as partial and made writable.
cd "$(dirname "$0")/../.." || exit 1
if [ "$1" = "--one" ]; then
  f="$2"
  r=$(python3 -I tools/match/check.py -q "$f" </dev/null | tail -1)
  case "$r" in
    MATCH*) ;;
    *) p=$(echo "$r" | grep -oE '[0-9.]+%' | head -1)
       chmod u+w "$f"
       sed -i '' "1s#^// STATUS:.*#// STATUS: ${p:-?} (partial; header was wrongly MATCH)#" "$f"
       echo "DEMOTED $f ${p}";;
  esac
  exit 0
fi
git ls-files -mo --exclude-standard -- 'matched/*.cpp' | while read -r f; do
  head -1 "$f" | grep -q 'STATUS: MATCH' && echo "$f"
done | xargs -P 4 -n 1 bash tools/match/verify_new.sh --one
