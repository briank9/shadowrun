// STATUS: MATCH (autostub)
// DOES: [HUD] Returns the 32-bit value at offset 0xb0 of the object; virtual function 22 of sr::HUDPause.
// sr::HUDPause::vf16
struct S_0091e030 { int vf16(); };
// FUNCTION: 0091e030
int S_0091e030::vf16() { return *(int*)((char*)this + 0xb0); }
