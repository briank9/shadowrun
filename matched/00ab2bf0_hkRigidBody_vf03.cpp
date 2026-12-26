// STATUS: MATCH
// DOES: [Physics] Returns the address of +0xb0 in the object; virtual function 03 of hkRigidBody.
// NAME: hkRigidBody_GetAddress_b0
// Elemental::ScrollFramePrimitive::vf1C
struct S_00575ed0 { char* vf1C(); };
// FUNCTION: 00ab2bf0
char* S_00575ed0::vf1C() { return (char*)this + 0xb0; }
