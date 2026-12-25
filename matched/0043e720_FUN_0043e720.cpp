// STATUS: MATCH (automatch: twin of 004a1300)
// DOES: [Menus] Returns the byte at offset 0xa of the object.
// Anim::AnimTransHolderState::vf17
struct S_004a1300 { char vf17(); };
// FUNCTION: 0043e720
char S_004a1300::vf17() { return *((char*)this + 0xa); }
