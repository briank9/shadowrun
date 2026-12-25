// STATUS: MATCH (automatch: twin of 0060ba90)
// DOES: [Shared] Returns the address of the part at offset 0x50 of the object.
// sr::SightCaster::vf04
struct S_0076e7f0 { char* vf04(); };
// FUNCTION: 00711f80
char* S_0076e7f0::vf04() { return (char*)this + 0x50; }
