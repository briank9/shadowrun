// STATUS: MATCH (automatch: twin of 004a12e0)
// DOES: [UI] Returns the byte at +0x08 of the object.
// NAME: Xui_GetByte_08
// Anim::AnimTransHolderState::vf15
struct S_004a12e0 { char vf15(); };
// FUNCTION: 00b9fc69
char S_004a12e0::vf15() { return *((char*)this + 0x8); }
