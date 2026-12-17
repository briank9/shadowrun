// STATUS: MATCH
struct Flag4 { char pad_0[4]; volatile int f; int Test(); };
// FUNCTION: 00b7ffe2
int Flag4::Test() { return ((unsigned char)f & 4) != 4; }
