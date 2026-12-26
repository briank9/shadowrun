// STATUS: MATCH (automatch: twin of 004899b0)
// DOES: [Audio] Returns the address of +0x20 in the object.
// NAME: Wwise_GetAddress_20
// IO::Resource::vf01
struct S_004899b0 { char* vf01(); };
// FUNCTION: 009cc620
char* S_004899b0::vf01() { return (char*)this + 0x20; }
