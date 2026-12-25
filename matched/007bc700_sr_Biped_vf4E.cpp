// STATUS: MATCH (autostub)
// DOES: [Animation] Returns the byte at offset 0xfa8 of the object; virtual function 78 of sr::Biped and 1 more class.
// sr::Biped::vf4E
struct S_007bc700 { char vf4E(); };
// FUNCTION: 007bc700
char S_007bc700::vf4E() { return *((char*)this + 0xfa8); }
