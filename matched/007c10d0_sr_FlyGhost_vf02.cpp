// STATUS: MATCH (autostub)
// DOES: [Camera] Returns the byte at offset 4 of the object; virtual function 2 of sr::FlyGhost.
// sr::FlyGhost::vf02
struct S_007c10d0 { char vf02(); };
// FUNCTION: 007c10d0
char S_007c10d0::vf02() { return *((char*)this + 0x4); }
