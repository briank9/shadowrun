// STATUS: MATCH (automatch: twin of 007c10d0)
// DOES: [UI] Returns the byte at +0x04 of the object.
// NAME: Xui_GetByte_04
// sr::FlyGhost::vf02
struct S_007c10d0 { char vf02(); };
// FUNCTION: 00b99901
char S_007c10d0::vf02() { return *((char*)this + 0x4); }
