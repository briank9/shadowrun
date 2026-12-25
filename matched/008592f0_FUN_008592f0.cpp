// STATUS: MATCH
// DOES: [Containers] Returns how many 12-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
// FUNCTION: 008592f0
struct E { int b[3]; };
struct S { int f_0; E* f_4; E* f_8; E* f_c; int Havok_FUN_008592f0(); };
int S::Havok_FUN_008592f0() { E* p = f_4; if (p == 0) return 0; return f_c - p; }
