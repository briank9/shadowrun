// STATUS: MATCH
// DOES: [Physics] Fills an order for a thread of the simulation from the previous one, with a new kind and a value of the solver.
// NAME: hkIntegrateJob_ctorA_00adacd0
struct SrcA { short a0; short a2; int a4; int a8; };
struct OtherB { char pad[0x6c]; int v6c; };
struct OutC {
    short w0;
    short w2;
    int d4;
    int d8;
    int dc;
    int d10;
    OutC* Set(const SrcA* s, const OtherB* o, short w);
};

// FUNCTION: 00adacd0
OutC* OutC::Set(const SrcA* s, const OtherB* o, short w)
{
    w0 = w;
    w2 = s->a2;
    d4 = s->a4;
    d8 = s->a8;
    d10 = o->v6c;
    return this;
}
