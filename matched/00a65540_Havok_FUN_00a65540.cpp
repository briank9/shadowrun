// STATUS: MATCH (automatch: twin of 004899b0)
// DOES: [Physics] Returns the address of +0x20 in the object.
// NAME: Havok_GetAddress_20_00a65540
// IO::Resource::vf01
struct S_004899b0 { char* vf01(); };
// FUNCTION: 00a65540
char* S_004899b0::vf01() { return (char*)this + 0x20; }
