// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x04 of the argument times 48.
// NAME: Havok_Get_Computed_00b4b6f0
struct S { int pad_0[1]; int v; };
// FUNCTION: 00b4b6f0
int Fn(S* p) { return p->v * 48; }
