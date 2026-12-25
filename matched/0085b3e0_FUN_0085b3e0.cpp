// STATUS: MATCH (automatch: twin of 00ade150)
// DOES: [Core] Always returns 0xb.
// sr::GliderModel::vf11
struct S_007e1c50 { int vf11(); };
// FUNCTION: 0085b3e0
int S_007e1c50::vf11() { return 11; }
