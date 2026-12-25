// STATUS: MATCH (automatch: twin of 007c31b0)
// DOES: [Core] Returns the 32-bit value at offset 0x100 of the object.
// sr::humanPlayer::vf15
struct S_007c31b0 { int vf15(); };
// FUNCTION: 00736770
int S_007c31b0::vf15() { return *(int*)((char*)this + 0x100); }
