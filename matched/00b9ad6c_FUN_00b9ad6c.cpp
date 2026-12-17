// STATUS: MATCH (unlisted_3961: store index, clear a 16-bit table entry)
// FLAGS: /O1 /Gy
struct X { unsigned short* tbl; char pad_4[0x18]; unsigned idx; void Clr(unsigned i); };

// FUNCTION: 00b9ad6c
void X::Clr(unsigned i) { idx = i; tbl[i] = 0; }
