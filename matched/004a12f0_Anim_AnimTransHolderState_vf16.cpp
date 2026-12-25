// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the byte at offset 9 of the object; virtual function 22 of Anim::AnimState and 3 more classes.
// Anim::AnimTransHolderState::vf16
struct S_004a12f0 { char vf16(); };
// FUNCTION: 004a12f0
char S_004a12f0::vf16() { return *((char*)this + 0x9); }
