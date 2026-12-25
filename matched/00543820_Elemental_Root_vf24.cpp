// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the 32-bit value at offset 0xc4 of the object.
// Elemental::Root::vf24
struct S_00543820 { int vf24(); };
// FUNCTION: 00543820
int S_00543820::vf24() { return *(int*)((char*)this + 0xc4); }
