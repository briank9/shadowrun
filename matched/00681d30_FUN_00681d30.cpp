// STATUS: MATCH
// DOES: [Containers] Adds the given value times 0xa0 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct Obj { int f0; Obj* FUN_00681d30(int v); };
// FUNCTION: 00681d30
Obj* Obj::FUN_00681d30(int v) { f0 += v * 160; return this; }
