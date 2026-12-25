// STATUS: MATCH (autostub)
// DOES: [AI] Returns the byte at offset 0x2e4 of the object; virtual function 56 of sr::srAI and 1 more class.
// sr::srAI::vf38
struct S_007790f0 { char vf38(); };
// FUNCTION: 007790f0
char S_007790f0::vf38() { return *((char*)this + 0x2e4); }
