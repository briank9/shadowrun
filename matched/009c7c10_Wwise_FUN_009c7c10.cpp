// STATUS: MATCH (automatch: twin of 0091e030)
// DOES: [Audio] Returns the value at +0xb0 of the object.
// NAME: Wwise_GetValue_b0
// sr::HUDPause::vf16
struct S_0091e030 { int vf16(); };
// FUNCTION: 009c7c10
int S_0091e030::vf16() { return *(int*)((char*)this + 0xb0); }
