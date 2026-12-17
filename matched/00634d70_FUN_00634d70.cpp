// STATUS: MATCH (automatch: template gvcallref)
struct R { int v; R(int x) : v(x) {} R(const R&); };
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04(int, R);
};
extern S* g_obj;

// FUNCTION: 00634d70
void FUN_00634d70(int a)
{
    S* o = g_obj;
    o->v04(a, R(0x18));
}
