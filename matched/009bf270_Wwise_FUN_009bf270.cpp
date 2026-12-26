// STATUS: MATCH (automatch: twin of 00a6ac20)
// DOES: [Audio] Returns the value at +0x34 of the object.
// NAME: Wwise_GetValue_34
// gaia::State_Migrate::vf3A
struct S_00598570 { int vf3A(); };
// FUNCTION: 009bf270
int S_00598570::vf3A() { return *(int*)((char*)this + 0x34); }
