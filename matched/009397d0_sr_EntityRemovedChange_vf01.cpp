// STATUS: MATCH (autostub)
// DOES: [Network] Always returns 5; virtual function 1 of sr::EntityRemovedChange.
// sr::EntityRemovedChange::vf01
struct S_009397d0 { int vf01(); };
// FUNCTION: 009397d0
int S_009397d0::vf01() { return 5; }
