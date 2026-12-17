// STATUS: MATCH
struct S { int pad_0[8]; int arr[8]; int idx; void Add(int v); };
// FUNCTION: 00a51ea0
void S::Add(int v) { arr[idx] = v; }
