// STATUS: MATCH (automatch: twin of 00ab2bf0)
// DOES: [Audio] Returns the address of +0xb0 in the object.
// NAME: Wwise_GetAddress_b0
// Elemental::ScrollFramePrimitive::vf1C
struct S_00575ed0 { char* vf1C(); };
// FUNCTION: 00995e40
char* S_00575ed0::vf1C() { return (char*)this + 0xb0; }
