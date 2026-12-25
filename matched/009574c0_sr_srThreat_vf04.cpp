// STATUS: MATCH (autostub)
// DOES: [AI] Returns the byte at offset 0x4d1 of the object; virtual function 4 of sr::srThreat.
// sr::srThreat::vf04
struct S_009574c0 { char vf04(); };
// FUNCTION: 009574c0
char S_009574c0::vf04() { return *((char*)this + 0x4d1); }
