// STATUS: MATCH (returns this)
// DOES: [Containers] Moves an iterator over 8-byte entries back by the given number of entries and returns it.
struct S { int v; S* FUN_0045da50(int n); };
// FUNCTION: 0045da50
S* S::FUN_0045da50(int n) { v -= n * 8; return this; }
