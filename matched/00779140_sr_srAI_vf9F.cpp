// STATUS: MATCH (autostub)
// DOES: [AI] Returns the address of the part at offset 0x2f8 of the object; virtual function 159 of sr::srAI and 1 more class.
// sr::srAI::vf9F
struct S_00779140 { char* vf9F(); };
// FUNCTION: 00779140
char* S_00779140::vf9F() { return (char*)this + 0x2f8; }
