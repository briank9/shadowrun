// STATUS: MATCH (automatch: twin of 00ac8b30)
// DOES: [Shared] Returns the address of the part at offset 0x180 of the object.
// Elemental::ScrollFramePrimitive::vf1C
struct S_00575ed0 { char* vf1C(); };
// FUNCTION: 00865ae0
char* S_00575ed0::vf1C() { return (char*)this + 0x180; }
