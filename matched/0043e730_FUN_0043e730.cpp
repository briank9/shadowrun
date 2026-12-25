// STATUS: MATCH (automatch: twin of 004a12f0)
// DOES: [Shared] Returns the byte at offset 9 of the object.
// Anim::AnimTransHolderState::vf16
struct S_004a12f0 { char vf16(); };
// FUNCTION: 0043e730
char S_004a12f0::vf16() { return *((char*)this + 0x9); }
