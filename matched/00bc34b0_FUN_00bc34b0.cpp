// STATUS: MATCH
// DOES: [Core] Calls Radix_UpdateHistogramTable (00bc2f10) with the value behind the first argument, the value at +0x04 of the first argument and the second argument.
// NAME: Call_Radix_UpdateHistogramTable_00bc34b0
// thiscall forwarder: ecx passes through to the callee (Radix_UpdateHistogramTable-like member at 0xbc2f10);
// filling a local copy field-by-field (b first) gives the edx=[p+4], eax=[p] load order and x in esi.
struct P2 { void* a; unsigned b; };
struct Radix {
    void Update(void* a, unsigned b, char c);
    void f_00bc34b0(P2* p, char x);
};
// FUNCTION: 00bc34b0
void Radix::f_00bc34b0(P2* p, char x)
{
    P2 c;
    c.b = p->b;
    c.a = p->a;
    Update(c.a, c.b, x);
}
