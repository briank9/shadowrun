#!/bin/zsh
# Headless Ghidra: import + analyze Shadowrun.exe, then export decompiled C to src/.
# Heap 12 GB (user: no limit; leaves ~4 GB for macOS), normal priority.
cd "$(dirname "$0")/.." || exit 1
mkdir -p ghidra src logs
export JAVA_HOME=/opt/homebrew/opt/openjdk@25/libexec/openjdk.jdk/Contents/Home
export GHIDRA_HEADLESS_MAXMEM=12G
exec /opt/homebrew/Cellar/ghidra/12.2/libexec/support/analyzeHeadless \
  "$PWD/ghidra" Shadowrun \
  -import "$PWD/bin/Shadowrun.exe" -overwrite \
  -scriptPath "$PWD/tools" \
  -postScript ExportDecompiled.java "$PWD/src" \
  -analysisTimeoutPerFile 7200
