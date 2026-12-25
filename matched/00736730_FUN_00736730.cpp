// STATUS: MATCH (automatch: twin of 00911660)
// DOES: [Shared] Returns the 32-bit value at offset 0xd8 of the object.
// sr::HUDBinding::vf16
struct S_00911660 { int vf16(); };
// FUNCTION: 00736730
int S_00911660::vf16() { return *(int*)((char*)this + 0xd8); }
