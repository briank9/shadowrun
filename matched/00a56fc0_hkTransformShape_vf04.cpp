// STATUS: MATCH
// DOES: [Physics] Returns the address of +0x10 in the object; virtual function 04 of hkTransformShape.
// NAME: hkTransformShape_GetAddress_10
// gaia::AreaOfOperation::vf08
struct S_005a0e90 { char* vf08(); };
// FUNCTION: 00a56fc0
char* S_005a0e90::vf08() { return (char*)this + 0x10; }
