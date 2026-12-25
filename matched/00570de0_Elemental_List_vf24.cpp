// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the 32-bit value at offset 0xc4 of the object.
// Elemental::List::vf24
struct S_00570de0 { int vf24(); };
// FUNCTION: 00570de0
int S_00570de0::vf24() { return *(int*)((char*)this + 0xc4); }
