// STATUS: MATCH
// DOES: [Physics] If the value at +0x14 of the object is not zero, calls Sort_NetworkUshort3 (00b079e0) with the argument.
// NAME: Havok_CallIf_Sort_NetworkUshort3
struct S { int pad_0[5]; int f14; void Go(int a); void Fn(int a); };
// FUNCTION: 00a827f0
void S::Fn(int a) { if (f14) Go(a); }
