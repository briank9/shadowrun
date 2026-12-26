// STATUS: MATCH (automatch: twin of 00575ed0)
// DOES: [Physics] Returns the address of +0x120 in the object.
// NAME: Havok_GetAddress_120
// Elemental::ScrollFramePrimitive::vf1C
struct S_00575ed0 { char* vf1C(); };
// FUNCTION: 00ab3b20
char* S_00575ed0::vf1C() { return (char*)this + 0x120; }
