// STATUS: MATCH (automatch: twin of 00a68ac0)
// DOES: [Physics] Returns the address of +0x14 in the object.
// NAME: Havok_GetAddress_14_00ad2c80
// IO::Resource::vf01
struct S_004899b0 { char* vf01(); };
// FUNCTION: 00ad2c80
char* S_004899b0::vf01() { return (char*)this + 0x14; }
