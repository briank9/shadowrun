// STATUS: MATCH (automatch: twin of 00a6ac20)
// DOES: [Shared] Returns the 32-bit value at offset 0x34 of the object.
// gaia::State_Migrate::vf3A
struct S_00598570 { int vf3A(); };
// FUNCTION: 00736690
int S_00598570::vf3A() { return *(int*)((char*)this + 0x34); }
