// STATUS: MATCH (autostub)
// DOES: [HUD] Returns the 32-bit value at offset 0xd8 of the object; virtual function 22 of sr::HUDBinding.
// sr::HUDBinding::vf16
struct S_00911660 { int vf16(); };
// FUNCTION: 00911660
int S_00911660::vf16() { return *(int*)((char*)this + 0xd8); }
