// STATUS: MATCH (automatch: twin of 00abf300)
// DOES: [Shared] Always returns 12.
// NAME: Havok_Return12
// sr::ZoomModel::vf11
struct S_007e12a0 { int vf11(); };
// FUNCTION: 00ab0c20
int S_007e12a0::vf11() { return 12; }
