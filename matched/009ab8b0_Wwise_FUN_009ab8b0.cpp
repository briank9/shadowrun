// STATUS: MATCH (automatch: twin of 00a52460)
// DOES: [Audio] Always returns 2; virtual function 04 in the vtable 00f63740.
// NAME: Wwise_Return2_009ab8b0
// sr::srPlayer::vf44
struct S_007843a0 { int vf44(); };
// FUNCTION: 009ab8b0
int S_007843a0::vf44() { return 2; }
