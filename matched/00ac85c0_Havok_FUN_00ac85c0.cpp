// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Q { unsigned short a; unsigned short b; unsigned c; unsigned d; Q* Init(unsigned short v, int unused); };
Q* Q::Init(unsigned short v, int unused) { a = v; b = 0xffff; c = 0; d = 0; return this; }
// FUNCTION: 00ac85c0
