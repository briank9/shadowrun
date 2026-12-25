// STATUS: MATCH (autostub)
// DOES: [Rendering] Returns the 32-bit value at offset 0x154 of the object; virtual function 37 of Adept::Shape and 1 more class.
// Adept::Shape::vf25
struct S_00519f50 { int vf25(); };
// FUNCTION: 00519f50
int S_00519f50::vf25() { return *(int*)((char*)this + 0x154); }
