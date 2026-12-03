#!/bin/zsh
# Mark the Wwise sound engine block as a library (Wwise:: namespace), then re-export.
cd "$(dirname "$0")/.." || exit 1
export JAVA_HOME=/opt/homebrew/opt/openjdk@25/libexec/openjdk.jdk/Contents/Home
export GHIDRA_HEADLESS_MAXMEM=12G
exec /opt/homebrew/Cellar/ghidra/12.2/libexec/support/analyzeHeadless \
  "$PWD/ghidra" Shadowrun \
  -process Shadowrun.exe -noanalysis \
  -scriptPath "$PWD/tools" \
  -postScript MarkWwise.java \
  -postScript ExportDecompiled.java "$PWD/src"
