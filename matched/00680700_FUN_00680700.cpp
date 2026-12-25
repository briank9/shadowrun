// STATUS: MATCH (automatch: twin of 004cf050)
// DOES: [Network] Returns the 32-bit value at offset 0x120 of the object.
// Adept::SectorMap::vf2A
struct S_004cf050 { int vf2A(); };
// FUNCTION: 00680700
int S_004cf050::vf2A() { return *(int*)((char*)this + 0x120); }
