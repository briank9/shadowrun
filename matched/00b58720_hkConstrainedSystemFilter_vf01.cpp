// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] When a constraint joins two bodies: finds their contact agent and lets the filter decide anew.
// NAME: hkConstrainedSystemFilter_constraintAddedCallback
struct Inner { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(); };
struct Sub { int x; }; struct Body { char pad[0x10]; Sub sub; };
struct Input { char pad00[0x0c]; Inner* m_0c; int m_10; Body* m_14; Body* m_18; };
void* __cdecl pairLookup(Sub* a, Sub* b);
void __cdecl checkPair(void* p);
struct F { void vf01(Input* in); };
// FUNCTION: 00b58720
void F::vf01(Input* in)
{
    if (in->m_0c->v3() == 0xb) return;
    Body* y = in->m_18;
    Body* x = in->m_14;
    void* r = pairLookup(&x->sub, &y->sub);
    if (r) checkPair(r);
}
