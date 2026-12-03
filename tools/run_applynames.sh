#!/bin/zsh
# Apply the naming agents' names (high/med = rename, low = comment), then re-export.
# then re-export all decompiled C to src/ with the new names.
cd "$(dirname "$0")/.." || exit 1
export JAVA_HOME=/opt/homebrew/opt/openjdk@25/libexec/openjdk.jdk/Contents/Home
export GHIDRA_HEADLESS_MAXMEM=12G
exec /opt/homebrew/Cellar/ghidra/12.2/libexec/support/analyzeHeadless \
  "$PWD/ghidra" Shadowrun \
  -process Shadowrun.exe -noanalysis \
  -scriptPath "$PWD/tools" \
  -postScript ApplyNames.java "$PWD/${NAMING_DIR:-naming}" \
  -postScript ExportDecompiled.java "$PWD/src"
