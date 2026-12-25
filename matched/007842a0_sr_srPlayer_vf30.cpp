// STATUS: MATCH (autostub)
// DOES: [Player] Returns the address of the part at offset 0x228 of the object; virtual function 48 of sr::srPlayer and 1 more class.
// sr::srPlayer::vf30
struct S_007842a0 { char* vf30(); };
// FUNCTION: 007842a0
char* S_007842a0::vf30() { return (char*)this + 0x228; }
