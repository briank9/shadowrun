// STATUS: 18.8% returns this; original loads the 3 args in a different order and zeroes +0x10 via a zero register (tried 6 variants)
// FUNCTION: 008a3bd0
struct S { int f_0; int f_4; int f_8; int f_c; int f_10; S* Havok_FUN_008a3bd0(int a, int b, int c); };
S* S::Havok_FUN_008a3bd0(int a, int b, int c) { f_0 = a; f_8 = b; f_c = c; f_10 = 0; return this; }
