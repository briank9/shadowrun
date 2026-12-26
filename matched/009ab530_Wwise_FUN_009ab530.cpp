// STATUS: MATCH (automatch: twin of 007df9d0)
// DOES: [Audio] Always returns 4; virtual function 03 in the vtable 00f635f8.
// NAME: Wwise_Return4_009ab530
// sr::GhostModel::vf11
struct S_007df9d0 { int vf11(); };
// FUNCTION: 009ab530
int S_007df9d0::vf11() { return 4; }
