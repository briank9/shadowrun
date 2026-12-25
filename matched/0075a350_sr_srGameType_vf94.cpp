// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the byte at offset 0x2b0 of the object; virtual function 148 of sr::srGameType and 4 more classes.
// sr::srGameType::vf94
struct S_0075a350 { char vf94(); };
// FUNCTION: 0075a350
char S_0075a350::vf94() { return *((char*)this + 0x2b0); }
