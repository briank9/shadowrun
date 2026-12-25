// STATUS: MATCH (automatch: twin of 007df9d0)
// DOES: [Shared] Always returns 4.
// sr::GhostModel::vf11
struct S_007df9d0 { int vf11(); };
// FUNCTION: 0050d0d0
int S_007df9d0::vf11() { return 4; }
