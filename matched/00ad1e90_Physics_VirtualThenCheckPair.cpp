// STATUS: MATCH
// DOES: [Physics] Tells the contact manager that an agent ends and then destroys the agent.
// NAME: hkWorldAgentUtil_removeAgentAndFire
struct D {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void f9(void* p);
};
struct C { char pad_0[8]; D* d8; };
struct B { char pad_0[0x18]; C* c18; };
struct A { char pad_0[0x10]; signed char off; };
struct P { char pad_0[0x14]; A* a; };

void Physics_CheckPairFilter(P* p);

// FUNCTION: 00ad1e90
void Physics_VirtualThenCheckPair(P* p)
{
    A* a = p->a;
    B* b = *(B**)((char*)a + a->off + 0x90);
    D* d = b->c18->d8;
    d->f9(p);
    Physics_CheckPairFilter(p);
}
