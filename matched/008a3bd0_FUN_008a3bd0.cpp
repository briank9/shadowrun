// STATUS: MATCH
// FUNCTION: 008a3bd0
struct P { int x; int y; };
struct S { int f_0; int f_4; int f_8; P m; S* Havok_FUN_008a3bd0(int a, int b, int c); };
S* S::Havok_FUN_008a3bd0(int a, int b, int c) { P p = {0, 0}; f_0 = a; f_8 = b; p.x = c; m = p; return this; }
