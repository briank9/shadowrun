// STATUS: MATCH
// DOES: [Core] Returns the value at -0x0c of the object at +0x00 of the object.
// NAME: Havok_Get_Computed_00a4a980
// FUNCTION: 00a4a980
struct S { int* p; int Get(); };
int S::Get() { return p[-3]; }
