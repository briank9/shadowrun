// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether the value at +0x08 of the object differs from the value at +0x08 of the argument.
// NAME: Wwise_Check_Field_009a0780
struct Q { char pad_0[8]; int k; bool Diff(const Q* o) const; };
// FUNCTION: 009a0780
bool Q::Diff(const Q* o) const { return k != o->k; }
