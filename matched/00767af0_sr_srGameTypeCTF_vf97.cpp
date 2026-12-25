// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the address of the part at offset 0x408 of the object; virtual function 151 of sr::srGameTypeCTF.
// sr::srGameTypeCTF::vf97
struct S_00767af0 { char* vf97(int); };
// FUNCTION: 00767af0
char* S_00767af0::vf97(int) { return (char*)this + 0x408; }
