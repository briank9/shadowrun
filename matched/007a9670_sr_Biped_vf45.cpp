// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the address of the part at offset 0xcb4 of the object; virtual function 69 of sr::Biped and 1 more class.
// sr::Biped::vf45
struct S_007a9670 { char* vf45(); };
// FUNCTION: 007a9670
char* S_007a9670::vf45() { return (char*)this + 0xcb4; }
