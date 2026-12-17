// STATUS: MATCH
// FLAGS: /O2 /Gy
struct S751 { char pad_0[0x23a]; unsigned char f23a, f23b, f23c; void Set(unsigned char a, unsigned char b); };
// FUNCTION: 00751890
void S751::Set(unsigned char a, unsigned char b) { f23a = 1; f23b = a; f23c = b; }
