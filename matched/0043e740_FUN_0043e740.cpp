// STATUS: MATCH (automatch: twin of 004a1310)
// DOES: [Menus] Returns the byte at offset 0xb of the object.
// Anim::AnimTransHolderState::vf18
struct S_004a1310 { char vf18(); };
// FUNCTION: 0043e740
char S_004a1310::vf18() { return *((char*)this + 0xb); }
