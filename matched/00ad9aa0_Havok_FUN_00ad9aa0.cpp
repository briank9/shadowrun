// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x00 plus the object.
// NAME: Havok_Get_Computed_00ad9aa0
// FUNCTION: 00ad9aa0
struct S { int off; char* Get(); };
char* S::Get() { return (char*)this + off; }
