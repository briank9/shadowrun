// STATUS: MATCH (autostub)
// DOES: [AI] Returns the byte at offset 0x2e5 of the object; virtual function 69 of sr::srAI and 1 more class.
// sr::srAI::vf45
struct S_00779120 { char vf45(); };
// FUNCTION: 00779120
char S_00779120::vf45() { return *((char*)this + 0x2e5); }
