// STATUS: MATCH (automatch: twin of 00511540)
// DOES: [Shared] Returns the 32-bit value at offset 0x1f4 of the object.
// Adept::WeaponElement::vf25
struct S_00511540 { int vf25(); };
// FUNCTION: 0063cce0
int S_00511540::vf25() { return *(int*)((char*)this + 0x1f4); }
