// STATUS: MATCH (automatch: twin of 0060ba90)
// DOES: [Audio] Returns the address of +0x50 in the object.
// NAME: Wwise_GetAddress_50
// sr::SightCaster::vf04
struct S_0076e7f0 { char* vf04(); };
// FUNCTION: 009a03e0
char* S_0076e7f0::vf04() { return (char*)this + 0x50; }
