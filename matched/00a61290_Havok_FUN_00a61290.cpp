// STATUS: MATCH (automatch: twin of 00598520)
// DOES: [Physics] Returns the value at +0x24 of the object.
// NAME: Havok_GetValue_24_00a61290
// gaia::State_Migrate::vf39
struct S_00598520 { int vf39(); };
// FUNCTION: 00a61290
int S_00598520::vf39() { return *(int*)((char*)this + 0x24); }
