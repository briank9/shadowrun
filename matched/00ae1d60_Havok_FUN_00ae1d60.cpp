// STATUS: MATCH (automatch: twin of 00981e90)
// DOES: [Shared] Always returns 172.
// NAME: Havok_Return172
// sr::BipedPositionUpdate::vf14
struct S_00981e90 { int vf14(); };
// FUNCTION: 00ae1d60
int S_00981e90::vf14() { return 172; }
