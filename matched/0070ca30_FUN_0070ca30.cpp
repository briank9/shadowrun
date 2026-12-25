// STATUS: MATCH
// DOES: [Core] Sets the bytes at offsets 0x1d8 and 0x1d9 of the object to zero.
struct A1 { char pad_0[0x1d8]; char f_1d8; char f_1d9; void Clear(); };
// FUNCTION: 0070ca30
void A1::Clear() { f_1d8 = 0; f_1d9 = 0; }
