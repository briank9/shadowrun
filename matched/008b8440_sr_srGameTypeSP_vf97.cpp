// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the address of the part at offset 0x398 of the object; virtual function 151 of sr::srGameTypeSP.
// sr::srGameTypeSP::vf97
struct S_008b8440 { char* vf97(int); };
// FUNCTION: 008b8440
char* S_008b8440::vf97(int) { return (char*)this + 0x398; }
