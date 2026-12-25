// STATUS: MATCH (automatch: template gvcallref)
// DOES: [Memory] Gets memory of the given size from the memory object of the network library (memory category 0x1e).
struct R { int v; R(int x) : v(x) {} R(const R&); };
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(int, R);
};
extern S* g_obj;

// FUNCTION: 00631800
void FUN_00631800(int a)
{
    S* o = g_obj;
    o->v03(a, R(0x1e));
}
