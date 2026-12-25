// STATUS: MATCH
// DOES: [Shared] Returns the address of the part at offset 0x50 of the object.
// sr::SightCaster::vf04
struct S_0076e7f0 { char* vf04(); };
// FUNCTION: 0060ba90
char* S_0076e7f0::vf04() { return (char*)this + 0x50; }
