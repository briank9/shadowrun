// STATUS: MATCH (automatch: twin of 0041b2b0)
// DOES: [Menus] Returns the 32-bit value at offset 0x8c of the object.
// CAsserts::vf16
struct S_0041b2b0 { int vf16(); };
// FUNCTION: 0042c530
int S_0041b2b0::vf16() { return *(int*)((char*)this + 0x8c); }
