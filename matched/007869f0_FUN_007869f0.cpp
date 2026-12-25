// STATUS: MATCH
// DOES: [Core] Fills a record of two bytes, a 64-bit time and a 16-bit number and returns it.
// FLAGS: /O2 /Gy /arch:SSE2
#pragma pack(push, 1)
struct A10 { __int64 a; unsigned short b; };
#pragma pack(pop)
struct S { char p0[0x6c]; A10 m; char p1[0xf]; unsigned char f85, f86; S& F(unsigned char a1, unsigned char a2, A10 a3); };
// FUNCTION: 007869f0
S& S::F(unsigned char a1, unsigned char a2, A10 a3) { f86 = a1; f85 = a2; m = a3; return *this; }
