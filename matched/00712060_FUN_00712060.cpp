// STATUS: MATCH
// DOES: [Menus] Sets the bytes at offsets 0x38c and 0x38d of the object to zero.
struct A2 { char pad_0[0x38c]; char f_38c; char f_38d; void Clear(); };
// FUNCTION: 00712060
void A2::Clear() { f_38c = 0; f_38d = 0; }
