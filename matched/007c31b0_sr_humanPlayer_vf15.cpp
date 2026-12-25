// STATUS: MATCH (autostub)
// DOES: [Player] Returns the 32-bit value at offset 0x100 of the object; virtual function 21 of sr::humanPlayer.
// sr::humanPlayer::vf15
struct S_007c31b0 { int vf15(); };
// FUNCTION: 007c31b0
int S_007c31b0::vf15() { return *(int*)((char*)this + 0x100); }
