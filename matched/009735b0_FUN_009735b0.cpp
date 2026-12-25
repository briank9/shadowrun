// STATUS: MATCH
// DOES: [Containers] Moves the first pointer of the object back by the given number of 4-byte entries and returns the object.
struct Obj { int f0; Obj* FUN_009735b0(int v); };
// FUNCTION: 009735b0
Obj* Obj::FUN_009735b0(int v) { f0 -= v * 4; return this; }
