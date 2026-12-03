#!/bin/zsh
# Write src/class_hierarchy.tsv from the exe's MSVC RTTI (ClassHierarchy.java). Read-only for the program.
cd "$(dirname "$0")/.." || exit 1
export JAVA_HOME=/opt/homebrew/opt/openjdk@25/libexec/openjdk.jdk/Contents/Home
export GHIDRA_HEADLESS_MAXMEM=12G
exec /opt/homebrew/Cellar/ghidra/12.2/libexec/support/analyzeHeadless \
  "$PWD/ghidra" Shadowrun \
  -process Shadowrun.exe -noanalysis -readOnly \
  -scriptPath "$PWD/tools" \
  -postScript ClassHierarchy.java "$PWD/src"
