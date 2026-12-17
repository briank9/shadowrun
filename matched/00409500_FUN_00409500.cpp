// STATUS: MATCH
struct S { char pad_0[0xc]; int f_c[8]; void Set(int i, int v); };
// FUNCTION: 00409500
void S::Set(int i, int v) { f_c[i] = v; }
