// STATUS: MATCH (autostub)
// DOES: [Rendering] Returns the 32-bit value at offset 0x1f4 of the object; virtual function 37 of Adept::RootJointElement and 3 more classes.
// Adept::WeaponElement::vf25
struct S_00511540 { int vf25(); };
// FUNCTION: 00511540
int S_00511540::vf25() { return *(int*)((char*)this + 0x1f4); }
