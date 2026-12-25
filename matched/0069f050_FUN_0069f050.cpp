// STATUS: MATCH (automatch: twin of 00519f50)
// DOES: [Network] Returns the 32-bit value at offset 0x154 of the object.
// Adept::Shape::vf25
struct S_00519f50 { int vf25(); };
// FUNCTION: 0069f050
int S_00519f50::vf25() { return *(int*)((char*)this + 0x154); }
