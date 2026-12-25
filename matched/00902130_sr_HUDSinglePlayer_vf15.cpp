// STATUS: MATCH (autostub)
// DOES: [HUD] Always returns 0xd; virtual function 21 of sr::HUDSinglePlayer.
// sr::HUDSinglePlayer::vf15
struct S_00902130 { int vf15(); };
// FUNCTION: 00902130
int S_00902130::vf15() { return 13; }
