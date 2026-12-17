// STATUS: MATCH
struct S { char pad_0[4]; unsigned short u4; unsigned short u6; int F(int x); };
// FUNCTION: 00c17b00
int S::F(int x) { return u6 * 128 + x; }
