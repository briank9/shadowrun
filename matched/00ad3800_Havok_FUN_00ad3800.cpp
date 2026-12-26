// STATUS: MATCH (automatch: twin of 0060ba90)
// DOES: [Physics] Returns the address of +0x50 in the object.
// NAME: Havok_GetAddress_50_00ad3800
// sr::SightCaster::vf04
struct S_0076e7f0 { char* vf04(); };
// FUNCTION: 00ad3800
char* S_0076e7f0::vf04() { return (char*)this + 0x50; }
