// STATUS: MATCH (automatch: twin of 00575ed0)
// DOES: [Network] Returns the address of the part at offset 0x120 of the object.
// Elemental::ScrollFramePrimitive::vf1C
struct S_00575ed0 { char* vf1C(); };
// FUNCTION: 0063cda0
char* S_00575ed0::vf1C() { return (char*)this + 0x120; }
