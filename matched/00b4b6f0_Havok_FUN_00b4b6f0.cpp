// STATUS: MATCH
struct S { int pad_0[1]; int v; };
// FUNCTION: 00b4b6f0
int Fn(S* p) { return p->v * 48; }
