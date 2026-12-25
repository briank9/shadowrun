// STATUS: MATCH (autostub)
// DOES: [AI] Returns the byte at offset 0x4d8 of the object; virtual function 9 of sr::srThreat.
// sr::srThreat::vf09
struct S_009574e0 { char vf09(); };
// FUNCTION: 009574e0
char S_009574e0::vf09() { return *((char*)this + 0x4d8); }
