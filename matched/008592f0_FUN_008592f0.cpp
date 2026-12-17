// STATUS: MATCH
// FUNCTION: 008592f0
struct E { int b[3]; };
struct S { int f_0; E* f_4; E* f_8; E* f_c; int Havok_FUN_008592f0(); };
int S::Havok_FUN_008592f0() { E* p = f_4; if (p == 0) return 0; return f_c - p; }
