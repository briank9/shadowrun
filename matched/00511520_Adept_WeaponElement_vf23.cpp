// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the 32-bit value at offset 0x1d8 of the object; virtual function 35 of Adept::JointElement and 4 more classes.
// Adept::WeaponElement::vf23
struct S_00511520 { int vf23(); };
// FUNCTION: 00511520
int S_00511520::vf23() { return *(int*)((char*)this + 0x1d8); }
