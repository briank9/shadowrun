// STATUS: MATCH
// FUNCTION: 00736780
struct S { char pad_0[0xa1]; char flag; char pad_a2[0x100 - 0xa2]; int val; void Set(int v); };
void S::Set(int v) { val = v; flag = 1; }
