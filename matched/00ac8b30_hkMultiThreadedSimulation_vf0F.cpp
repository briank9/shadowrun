// STATUS: MATCH
// DOES: [Physics] Returns the address of +0x180 in the object; virtual function 0F of hkMultiThreadedSimulation.
// NAME: hkMultiThreadedSimulation_GetAddress_180
// Elemental::ScrollFramePrimitive::vf1C
struct S_00575ed0 { char* vf1C(); };
// FUNCTION: 00ac8b30
char* S_00575ed0::vf1C() { return (char*)this + 0x180; }
