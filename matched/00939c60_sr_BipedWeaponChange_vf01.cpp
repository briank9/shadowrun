// STATUS: MATCH (autostub)
// DOES: [Network] Always returns 0xb; virtual function 1 of sr::BipedWeaponChange.
// sr::BipedWeaponChange::vf01
struct S_00939c60 { int vf01(); };
// FUNCTION: 00939c60
int S_00939c60::vf01() { return 11; }
