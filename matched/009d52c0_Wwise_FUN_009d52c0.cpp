// STATUS: MATCH (automatch: twin of 004a12e0)
// DOES: [Audio] Returns the byte at +0x08 of the object; virtual function 00 in the vtable 00f6555c.
// NAME: Wwise_GetByte_08
// Anim::AnimTransHolderState::vf15
struct S_004a12e0 { char vf15(); };
// FUNCTION: 009d52c0
char S_004a12e0::vf15() { return *((char*)this + 0x8); }
