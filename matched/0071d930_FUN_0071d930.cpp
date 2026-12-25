// STATUS: MATCH
// DOES: [Loading] Sets the bytes at offsets 0x10d and 0x10c of the object to 1.
struct A3 { char pad_0[0x10c]; char f_10c; char f_10d; void Set(); };
// FUNCTION: 0071d930
void A3::Set() { f_10d = 1; f_10c = 1; }
