// STATUS: MATCH (autostub)
// DOES: [Rendering] Returns the 32-bit value at offset 0x15c of the object; virtual function 35 of Adept::Shape and 1 more class.
// Adept::Shape::vf23
struct S_00519f40 { int vf23(); };
// FUNCTION: 00519f40
int S_00519f40::vf23() { return *(int*)((char*)this + 0x15c); }
