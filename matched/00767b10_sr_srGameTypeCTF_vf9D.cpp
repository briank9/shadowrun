// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the byte at offset 0x3f1 of the object; virtual function 157 of sr::srGameTypeCTF.
// sr::srGameTypeCTF::vf9D
struct S_00767b10 { char vf9D(); };
// FUNCTION: 00767b10
char S_00767b10::vf9D() { return *((char*)this + 0x3f1); }
