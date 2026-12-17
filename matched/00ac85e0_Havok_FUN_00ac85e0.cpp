// STATUS: MATCH
// FLAGS: /O2 /Gy
struct R { unsigned short a; unsigned short b; unsigned c; unsigned d; unsigned pad_c; unsigned e; R* Clear(unsigned v); };
R* R::Clear(unsigned v) { a = 0; c = 0; d = 0; b = 0; e = v; return this; }
// FUNCTION: 00ac85e0
