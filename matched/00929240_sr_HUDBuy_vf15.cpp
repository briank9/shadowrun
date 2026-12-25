// STATUS: MATCH (autostub)
// DOES: [HUD] Always returns 0x11; virtual function 21 of sr::HUDBuy.
// sr::HUDBuy::vf15
struct S_00929240 { int vf15(); };
// FUNCTION: 00929240
int S_00929240::vf15() { return 17; }
