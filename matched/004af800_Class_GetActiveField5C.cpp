// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 0x34 of the object behind the pointer at offset 0x64, or zero when the 32-bit value at offset 0x64 of the object is zero.
struct Child { char pad_0[0x34]; int f34; };
struct Cls { char pad_0[0x5c]; int f5c; char pad_60[4]; Child* f64; int GetActiveField5C(); };
// FUNCTION: 004af800
int Cls::GetActiveField5C() { if (f64 != 0) return f64->f34; return f5c; }
