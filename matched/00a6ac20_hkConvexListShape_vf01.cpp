// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x34 of the object; virtual function 01 of hkConvexListShape.
// NAME: hkConvexListShape_GetValue_34
// gaia::State_Migrate::vf3A
struct S_00598570 { int vf3A(); };
// FUNCTION: 00a6ac20
int S_00598570::vf3A() { return *(int*)((char*)this + 0x34); }
