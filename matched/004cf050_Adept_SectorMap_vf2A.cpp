// STATUS: MATCH (autostub)
// DOES: [Map] Returns the 32-bit value at offset 0x120 of the object; virtual function 42 of Adept::SectorMap and 1 more class.
// Adept::SectorMap::vf2A
struct S_004cf050 { int vf2A(); };
// FUNCTION: 004cf050
int S_004cf050::vf2A() { return *(int*)((char*)this + 0x120); }
