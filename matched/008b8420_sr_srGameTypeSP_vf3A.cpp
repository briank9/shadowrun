// STATUS: MATCH (autostub)
// NAME: sr::srGameTypeSP::CanBuy
// DOES: [Game modes] Returns the byte at offset 0x3a8 of the object; virtual function 58 (CanBuy) of sr::srGameTypeSP.
// sr::srGameTypeSP::vf3A
struct S_008b8420 { char vf3A(int); };
// FUNCTION: 008b8420
char S_008b8420::vf3A(int) { return *((char*)this + 0x3a8); }
