// STATUS: MATCH
// DOES: [Audio] Returns the value at +0x08 of the object.
// NAME: Wwise_GetValue_08_009daa80
// FUNCTION: 009daa80
struct S { int a, b, v; __int64 Get(); };
__int64 S::Get() { return v; }
