// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the address of the part at offset 0xe40 of the object; virtual function 74 of sr::Biped and 1 more class.
// sr::Biped::vf4A
struct S_007a9690 { char* vf4A(); };
// FUNCTION: 007a9690
char* S_007a9690::vf4A() { return (char*)this + 0xe40; }
