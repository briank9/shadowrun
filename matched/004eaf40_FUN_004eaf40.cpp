// STATUS: MATCH (automatch: twin of 00ab2bf0)
// DOES: [Shared] Returns the address of the part at offset 0xb0 of the object.
// Elemental::ScrollFramePrimitive::vf1C
struct S_00575ed0 { char* vf1C(); };
// FUNCTION: 004eaf40
char* S_00575ed0::vf1C() { return (char*)this + 0xb0; }
