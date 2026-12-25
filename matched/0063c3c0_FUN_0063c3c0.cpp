// STATUS: MATCH (automatch: twin of 009825a0)
// DOES: [Core] Always returns 0x14.
// sr::TechUpdate::vf13
struct S_009825a0 { int vf13(); };
// FUNCTION: 0063c3c0
int S_009825a0::vf13() { return 20; }
