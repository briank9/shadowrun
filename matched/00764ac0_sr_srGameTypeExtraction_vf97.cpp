// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the address of the part at offset 0x410 of the object; virtual function 151 of sr::srGameTypeExtraction.
// sr::srGameTypeExtraction::vf97
struct S_00764ac0 { char* vf97(int); };
// FUNCTION: 00764ac0
char* S_00764ac0::vf97(int) { return (char*)this + 0x410; }
