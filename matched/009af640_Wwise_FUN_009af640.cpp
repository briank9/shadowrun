// STATUS: MATCH (automatch: twin of 007df9d0)
// DOES: [Audio] Always returns 4; virtual function 04 in the vtable 00f638a0 (switch container).
// NAME: Wwise_Return4_009af640
// sr::GhostModel::vf11
struct S_007df9d0 { int vf11(); };
// FUNCTION: 009af640
int S_007df9d0::vf11() { return 4; }
