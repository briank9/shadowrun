// STATUS: MATCH (automatch: template gvcallref)
struct R { int v; R(int x) : v(x) {} R(const R&); };
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(int, R);
};
extern S* g_obj;

// FUNCTION: 0063dd50
void FUN_0063dd50(int a)
{
    S* o = g_obj;
    o->v03(a, R(0x17));
}
