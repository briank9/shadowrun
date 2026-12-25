// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the 32-bit value at offset 0x1cc of the object; virtual function 36 of Adept::JointElement and 4 more classes.
// Adept::WeaponElement::vf24
struct S_00511530 { int vf24(); };
// FUNCTION: 00511530
int S_00511530::vf24() { return *(int*)((char*)this + 0x1cc); }
