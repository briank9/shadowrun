// STATUS: 85.2% partial (COMPILER 1310; was 57.4% with VS2005)
// COMPILER: 1310
// FUNCTION: 007d1770
void __stdcall DestroyPool7(unsigned, unsigned, unsigned);
struct P7 { unsigned a; unsigned char flag; char p5[7]; unsigned c; unsigned d; unsigned out; void Set(float f); };
void P7::Set(float f) { float t = f; unsigned v = *(volatile unsigned*)&t; if (flag != 0) { DestroyPool7(c, d, v); return; } out = (~a & v) | (~v & a); }
