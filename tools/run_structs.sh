#!/bin/zsh
# 1. FixNoReturn.java: un-mark the memory-free function as "no return" and repair the cut-off callers.
# 2. ApplyStructs.java: struct specs from tools/structs/*.tsv (review/ is NOT applied) + __thiscall on all
#    non-library class virtuals/ctors (-thiscallAll).
# 3. Re-export all decompiled C to src/.
cd "$(dirname "$0")/.." || exit 1
export JAVA_HOME=/opt/homebrew/opt/openjdk@25/libexec/openjdk.jdk/Contents/Home
export GHIDRA_HEADLESS_MAXMEM=12G
# SKIP_FIX=1 skips step 1 (already done once on 2026-12-03; harmless but slower to repeat).
fix=(-postScript FixNoReturn.java "$PWD/src")
[ -n "$SKIP_FIX" ] && fix=()
exec /opt/homebrew/Cellar/ghidra/12.2/libexec/support/analyzeHeadless \
  "$PWD/ghidra" Shadowrun \
  -process Shadowrun.exe -noanalysis \
  -scriptPath "$PWD/tools" \
  "${fix[@]}" \
  -postScript ApplyStructs.java "$PWD/tools/structs" -thiscallAll \
  -postScript ExportDecompiled.java "$PWD/src"
