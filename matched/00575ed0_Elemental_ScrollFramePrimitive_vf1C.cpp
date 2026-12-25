// STATUS: MATCH (autostub)
// DOES: [Rendering] Returns the address of the part at offset 0x120 of the object; virtual function 28 of Elemental::FramePrimitive and 1 more class.
// Elemental::ScrollFramePrimitive::vf1C
struct S_00575ed0 { char* vf1C(); };
// FUNCTION: 00575ed0
char* S_00575ed0::vf1C() { return (char*)this + 0x120; }
