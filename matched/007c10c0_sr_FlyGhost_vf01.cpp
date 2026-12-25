// STATUS: MATCH (autostub)
// DOES: [Camera] Returns the address of the part at offset 0x50 of the object; virtual function 1 of sr::FlyGhost.
// sr::FlyGhost::vf01
struct S_007c10c0 { char* vf01(); };
// FUNCTION: 007c10c0
char* S_007c10c0::vf01() { return (char*)this + 0x50; }
