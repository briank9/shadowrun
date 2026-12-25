// STATUS: MATCH (automatch: twin of 00511520)
// DOES: [Shared] Returns the 32-bit value at offset 0x1d8 of the object.
// Adept::WeaponElement::vf23
struct S_00511520 { int vf23(); };
// FUNCTION: 007c2dd0
int S_00511520::vf23() { return *(int*)((char*)this + 0x1d8); }
