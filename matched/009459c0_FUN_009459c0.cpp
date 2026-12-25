// STATUS: MATCH
// DOES: [Core] Creates a record of a value, a byte, a value and a 16-bit number.
// thiscall ctor-like: four fields set from args, last one a short read through a pointer
struct S9 { int a; int b; int c; short d; S9(int x, unsigned char y, int z, const short* p); };
// FUNCTION: 009459c0
S9::S9(int x, unsigned char y, int z, const short* p) : a(x), b(y), c(z), d(*p) {}
