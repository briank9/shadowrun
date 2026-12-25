// STATUS: MATCH (autostub)
// DOES: [HUD] Always returns 0xb; virtual function 21 of sr::HUDResurrection.
// sr::HUDResurrection::vf15
struct S_00906890 { int vf15(); };
// FUNCTION: 00906890
int S_00906890::vf15() { return 11; }
