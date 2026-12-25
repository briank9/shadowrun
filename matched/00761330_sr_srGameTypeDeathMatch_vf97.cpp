// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the address of the part at offset 0x478 of the object; virtual function 151 of sr::srGameTypeDeathMatch.
// sr::srGameTypeDeathMatch::vf97
struct S_00761330 { char* vf97(int); };
// FUNCTION: 00761330
char* S_00761330::vf97(int) { return (char*)this + 0x478; }
