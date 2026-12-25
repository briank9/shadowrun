// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the byte at offset 8 of the object; virtual function 21 of Anim::AnimState and 3 more classes.
// Anim::AnimTransHolderState::vf15
struct S_004a12e0 { char vf15(); };
// FUNCTION: 004a12e0
char S_004a12e0::vf15() { return *((char*)this + 0x8); }
