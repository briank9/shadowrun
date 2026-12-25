// STATUS: MATCH (autostub)
// DOES: [HUD] Always returns 0xa; virtual function 21 of sr::HUDNavPoint.
// sr::HUDNavPoint::vf15
struct S_009007a0 { int vf15(); };
// FUNCTION: 009007a0
int S_009007a0::vf15() { return 10; }
