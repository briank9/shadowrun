// STATUS: MATCH (automatch: twin of 004a12e0)
// DOES: [Shared] Returns the byte at offset 8 of the object.
// Anim::AnimTransHolderState::vf15
struct S_004a12e0 { char vf15(); };
// FUNCTION: 00661aa0
char S_004a12e0::vf15() { return *((char*)this + 0x8); }
