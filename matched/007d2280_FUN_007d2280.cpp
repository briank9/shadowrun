// STATUS: MATCH (automatch: twin of 00519f40)
// DOES: [Core] Returns the 32-bit value at offset 0x15c of the object.
// Adept::Shape::vf23
struct S_00519f40 { int vf23(); };
// FUNCTION: 007d2280
int S_00519f40::vf23() { return *(int*)((char*)this + 0x15c); }
