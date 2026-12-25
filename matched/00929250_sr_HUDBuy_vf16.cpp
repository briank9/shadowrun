// STATUS: MATCH (autostub)
// DOES: [HUD] Returns the 32-bit value at offset 0x210 of the object; virtual function 22 of sr::HUDBuy.
// sr::HUDBuy::vf16
struct S_00929250 { int vf16(); };
// FUNCTION: 00929250
int S_00929250::vf16() { return *(int*)((char*)this + 0x210); }
