// STATUS: MATCH
struct S { int pad_0[5]; int f14; void Go(int a); void Fn(int a); };
// FUNCTION: 00a827f0
void S::Fn(int a) { if (f14) Go(a); }
