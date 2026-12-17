// STATUS: MATCH
struct S { char pad_0[0x50]; double d50; double d58; double d60; void Set(double a, double b, double c); };
void S::Set(double a, double b, double c) { d50 = a; d58 = b; d60 = c; }
// FUNCTION: 00826c60
