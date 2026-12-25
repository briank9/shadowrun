// STATUS: MATCH (autostub)
// DOES: [AI] Returns the byte at offset 0x2e7 of the object; virtual function 70 of sr::srAI and 1 more class.
// sr::srAI::vf46
struct S_00779110 { char vf46(); };
// FUNCTION: 00779110
char S_00779110::vf46() { return *((char*)this + 0x2e7); }
