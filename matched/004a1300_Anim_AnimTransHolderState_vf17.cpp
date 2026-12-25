// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the byte at offset 0xa of the object; virtual function 23 of Anim::AnimState and 3 more classes.
// Anim::AnimTransHolderState::vf17
struct S_004a1300 { char vf17(); };
// FUNCTION: 004a1300
char S_004a1300::vf17() { return *((char*)this + 0xa); }
