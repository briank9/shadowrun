// STATUS: MATCH (automatch: twin of 007c10d0)
// sr::FlyGhost::vf02
struct S_007c10d0 { char vf02(); };
// FUNCTION: 0070c3a0
char S_007c10d0::vf02() { return *((char*)this + 0x4); }
