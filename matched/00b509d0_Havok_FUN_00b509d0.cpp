// STATUS: MATCH (automatch: twin of 0051b390)
// DOES: [Physics] Returns the address of +0x0c in the object.
// NAME: Havok_GetAddress_0c_00b509d0
// Adept::Cinema::vf08
struct S_0051b390 { char* vf08(); };
// FUNCTION: 00b509d0
char* S_0051b390::vf08() { return (char*)this + 0xc; }
