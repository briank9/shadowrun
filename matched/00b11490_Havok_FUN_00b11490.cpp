// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets +0x00 of the object to 1 and returns the object.
// NAME: Havok_Obj_Init_00b11490
struct S { float* __thiscall f(); float v; };
// FUNCTION: 00b11490
float* __thiscall S::f() { v = 1.0f; return &v; }
