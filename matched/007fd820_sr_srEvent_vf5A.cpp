// STATUS: MATCH (autostub)
// DOES: [Effects] Always returns 0xb; virtual function 90 of sr::srEvent.
// sr::srEvent::vf5A
struct S_007fd820 { int vf5A(); };
// FUNCTION: 007fd820
int S_007fd820::vf5A() { return 11; }
