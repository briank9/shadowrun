// STATUS: 57.4% partial: float param copy and flag-test order differ (best variant in scratch)
// FUNCTION: 007d1770
void __stdcall DestroyPool7(unsigned, unsigned, unsigned);
struct P7 { unsigned a; unsigned char flag; char p5[7]; unsigned c; unsigned d; unsigned out; void Set(float f); };
void P7::Set(float f) { float t = f; unsigned v = *(volatile unsigned*)&t; if (flag != 0) { DestroyPool7(c, d, v); return; } out = (~a & v) | (~v & a); }
