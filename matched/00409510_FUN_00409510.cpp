// STATUS: MATCH
struct S { char pad_0[0x14]; int f_14[8]; void Set(int i, int v); };
// FUNCTION: 00409510
void S::Set(int i, int v) { f_14[i] = v; }
