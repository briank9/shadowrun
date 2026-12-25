// STATUS: MATCH (automatch: twin of 00598520)
// DOES: [Shared] Returns the 32-bit value at offset 0x24 of the object.
// gaia::State_Migrate::vf39
struct S_00598520 { int vf39(); };
// FUNCTION: 00578690
int S_00598520::vf39() { return *(int*)((char*)this + 0x24); }
