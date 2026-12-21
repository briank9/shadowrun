// STATUS: MATCH
// thiscall forwarder: ecx passes through to the callee (Radix_UpdateHistogramTable-like member at 0xbc2f10);
// filling a local copy field-by-field (b first) gives the edx=[p+4], eax=[p] load order and x in esi.
struct P2 { void* a; unsigned b; };
struct Radix {
    void Update(void* a, unsigned b, char c);
    void f_00bc3f20(P2* p, char x);
};
// FUNCTION: 00bc3f20
void Radix::f_00bc3f20(P2* p, char x)
{
    P2 c;
    c.b = p->b;
    c.a = p->a;
    Update(c.a, c.b, x);
}
