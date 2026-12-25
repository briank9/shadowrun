// STATUS: MATCH (autostub)
// DOES: [AI] Returns the address of the part at offset 0x50 of the object; virtual function 4 of sr::SightCaster.
// sr::SightCaster::vf04
struct S_0076e7f0 { char* vf04(); };
// FUNCTION: 0076e7f0
char* S_0076e7f0::vf04() { return (char*)this + 0x50; }
