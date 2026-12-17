// STATUS: MATCH (unlisted_3528)
struct I { char pad_0[8]; int i8; unsigned flags; void SetI(int v); };
// FUNCTION: 00b74149
void I::SetI(int v) { int t = v; flags |= 1; i8 = t; }
