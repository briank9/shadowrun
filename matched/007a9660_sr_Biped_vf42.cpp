// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the address of the part at offset 0xc9c of the object; virtual function 66 of sr::Biped and 1 more class.
// sr::Biped::vf42
struct S_007a9660 { char* vf42(); };
// FUNCTION: 007a9660
char* S_007a9660::vf42() { return (char*)this + 0xc9c; }
