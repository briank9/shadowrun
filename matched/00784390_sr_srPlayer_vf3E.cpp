// STATUS: MATCH (autostub)
// DOES: [Player] Returns the byte at offset 0x220 of the object; virtual function 62 of sr::srPlayer and 2 more classes.
// sr::srPlayer::vf3E
struct S_00784390 { char vf3E(); };
// FUNCTION: 00784390
char S_00784390::vf3E() { return *((char*)this + 0x220); }
