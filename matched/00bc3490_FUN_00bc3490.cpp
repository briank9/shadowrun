// STATUS: MATCH
// thiscall forwarder: the callee is a member on the same this (ecx untouched); fields read b then a
struct P2 { void* a; int b; };
struct S { void Cb(void* a, int b, int c); void F(P2* p, int x); };
// FUNCTION: 00bc3490
void S::F(P2* p, int x) { P2 c; c.b = p->b; c.a = p->a; Cb(c.a, c.b, x); }
