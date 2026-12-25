// STATUS: MATCH (automatch: twin of 00a655d0)
// DOES: [Core] Always returns 0x12.
// sr::AntiMagicTechModel::vf11
struct S_007de2e0 { int vf11(); };
// FUNCTION: 0048a360
int S_007de2e0::vf11() { return 18; }
