// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 4, 8, 0, 9 and 0xa of the object to zero.
struct Obj { int a; int b; char c; char d; char e; void FUN_0097cbb0(); };
// FUNCTION: 0097cbb0
void Obj::FUN_0097cbb0() { b = 0; c = 0; a = 0; d = 0; e = 0; }
