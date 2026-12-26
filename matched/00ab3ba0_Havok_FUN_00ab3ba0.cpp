// STATUS: MATCH (automatch: twin of 0041b2b0)
// DOES: [Physics] Returns the value at +0x8c of the object.
// NAME: Havok_GetValue_8c_00ab3ba0
// CAsserts::vf16
struct S_0041b2b0 { int vf16(); };
// FUNCTION: 00ab3ba0
int S_0041b2b0::vf16() { return *(int*)((char*)this + 0x8c); }
