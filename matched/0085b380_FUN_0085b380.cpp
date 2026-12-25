// STATUS: MATCH (automatch: twin of 00ae2a80)
// DOES: [Core] Always returns 7.
// sr::HUDHealth::vf15
struct S_00937b40 { int vf15(); };
// FUNCTION: 0085b380
int S_00937b40::vf15() { return 7; }
