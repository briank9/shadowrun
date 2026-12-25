// STATUS: MATCH (autostub)
// DOES: [Player] Returns the 32-bit value at offset 0x100 of the object; virtual function 22 of sr::humanPlayer.
// sr::humanPlayer::vf16
struct S_007c31c0 { int vf16(); };
// FUNCTION: 007c31c0
int S_007c31c0::vf16() { return *(int*)((char*)this + 0x100); }
