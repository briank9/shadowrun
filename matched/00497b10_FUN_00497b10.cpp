// STATUS: MATCH
struct S { char p[0x1c]; volatile int v; int F(); };
// FUNCTION: 00497b10
int S::F() { return v >> 24; }
