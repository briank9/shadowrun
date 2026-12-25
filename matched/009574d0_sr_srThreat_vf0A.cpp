// STATUS: MATCH (autostub)
// DOES: [AI] Returns the byte at offset 0x4db of the object; virtual function 10 of sr::srThreat.
// sr::srThreat::vf0A
struct S_009574d0 { char vf0A(); };
// FUNCTION: 009574d0
char S_009574d0::vf0A() { return *((char*)this + 0x4db); }
