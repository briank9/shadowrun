// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the byte at offset 0xb of the object; virtual function 24 of Anim::AnimState and 3 more classes.
// Anim::AnimTransHolderState::vf18
struct S_004a1310 { char vf18(); };
// FUNCTION: 004a1310
char S_004a1310::vf18() { return *((char*)this + 0xb); }
