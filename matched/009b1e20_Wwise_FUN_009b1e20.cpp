// STATUS: MATCH (automatch: twin of 006282b0)
// DOES: [Audio] Always returns 5; virtual function 04 in the vtable 00f639f0 (layer container).
// NAME: Wwise_Return5
// sr::GustModel::vf11
struct S_007df330 { int vf11(); };
// FUNCTION: 009b1e20
int S_007df330::vf11() { return 5; }
