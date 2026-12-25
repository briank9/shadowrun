// STATUS: MATCH (autostub)
// DOES: [Network] Always returns 0x14; virtual function 19 of sr::TechUpdate.
// sr::TechUpdate::vf13
struct S_009825a0 { int vf13(); };
// FUNCTION: 009825a0
int S_009825a0::vf13() { return 20; }
