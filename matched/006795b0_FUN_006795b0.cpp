// STATUS: MATCH (automatch: twin of 0091e030)
// DOES: [Shared] Returns the 32-bit value at offset 0xb0 of the object.
// sr::HUDPause::vf16
struct S_0091e030 { int vf16(); };
// FUNCTION: 006795b0
int S_0091e030::vf16() { return *(int*)((char*)this + 0xb0); }
