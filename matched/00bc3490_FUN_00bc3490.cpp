// STATUS: MATCH
// DOES: [Core] Calls Radix_SortIndicesByBytes (00bc3110) with the value behind the first argument, the value at +0x04 of the first argument and the second argument.
// NAME: Call_Radix_SortIndicesByBytes
// thiscall forwarder: the callee is a member on the same this (ecx untouched); fields read b then a
struct P2 { void* a; int b; };
struct S { void Cb(void* a, int b, int c); void F(P2* p, int x); };
// FUNCTION: 00bc3490
void S::F(P2* p, int x) { P2 c; c.b = p->b; c.a = p->a; Cb(c.a, c.b, x); }
