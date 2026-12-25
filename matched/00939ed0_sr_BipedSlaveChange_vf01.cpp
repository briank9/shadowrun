// STATUS: MATCH (autostub)
// DOES: [Network] Always returns 0xc; virtual function 1 of sr::BipedSlaveChange.
// sr::BipedSlaveChange::vf01
struct S_00939ed0 { int vf01(); };
// FUNCTION: 00939ed0
int S_00939ed0::vf01() { return 12; }
