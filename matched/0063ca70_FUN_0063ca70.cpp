// STATUS: MATCH (automatch: twin of 007842a0)
// DOES: [Core] Returns the address of the part at offset 0x228 of the object.
// sr::srPlayer::vf30
struct S_007842a0 { char* vf30(); };
// FUNCTION: 0063ca70
char* S_007842a0::vf30() { return (char*)this + 0x228; }
