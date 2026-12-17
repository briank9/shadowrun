// STATUS: MATCH (automatch: twin of 00911660)
// sr::HUDBinding::vf16
struct S_00911660 { int vf16(); };
// FUNCTION: 0052dca0
int S_00911660::vf16() { return *(int*)((char*)this + 0xd8); }
