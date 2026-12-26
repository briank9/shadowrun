// STATUS: MATCH
// DOES: [Physics] Returns the address of +0x14 in the object; virtual function 04 of hkConvexTranslateShape.
// NAME: hkConvexTranslateShape_GetAddress_14
// IO::Resource::vf01
struct S_004899b0 { char* vf01(); };
// FUNCTION: 00a68ac0
char* S_004899b0::vf01() { return (char*)this + 0x14; }
