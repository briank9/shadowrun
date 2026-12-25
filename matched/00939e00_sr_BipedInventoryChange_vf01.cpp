// STATUS: MATCH (autostub)
// DOES: [Network] Always returns 0xa; virtual function 1 of sr::BipedInventoryChange.
// sr::BipedInventoryChange::vf01
struct S_00939e00 { int vf01(); };
// FUNCTION: 00939e00
int S_00939e00::vf01() { return 10; }
