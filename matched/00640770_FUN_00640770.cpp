// STATUS: MATCH (automatch: template gvcallref)
// DOES: [Memory] Gives memory back to the memory object of the network library (memory category 0x46).
struct R { int v; R(int x) : v(x) {} R(const R&); };
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04(int, R);
};
extern S* g_obj;

// FUNCTION: 00640770
void FUN_00640770(int a)
{
    S* o = g_obj;
    o->v04(a, R(0x46));
}
