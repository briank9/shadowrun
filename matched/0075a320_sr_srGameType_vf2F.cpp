// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the 32-bit value at offset 0x2a4 of the object; virtual function 47 of sr::srGameType and 4 more classes.
// sr::srGameType::vf2F
struct S_0075a320 { int vf2F(); };
// FUNCTION: 0075a320
int S_0075a320::vf2F() { return *(int*)((char*)this + 0x2a4); }
