// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the byte at offset 0x40c of the object; virtual function 157 of sr::srGameTypeExtraction.
// sr::srGameTypeExtraction::vf9D
struct S_00764ae0 { char vf9D(); };
// FUNCTION: 00764ae0
char S_00764ae0::vf9D() { return *((char*)this + 0x40c); }
