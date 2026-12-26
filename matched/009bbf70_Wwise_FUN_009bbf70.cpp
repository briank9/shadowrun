// STATUS: MATCH (automatch: twin of 00a4ddc0)
// DOES: [Audio] Always returns -1; virtual function 08 in the vtable 00f646a4 (continuous playing instance) and 1 more class.
// NAME: Wwise_ReturnMinus1
// Adept::Player::vf16
struct S_0050ec80 { int vf16(); };
// FUNCTION: 009bbf70
int S_0050ec80::vf16() { return -1; }
