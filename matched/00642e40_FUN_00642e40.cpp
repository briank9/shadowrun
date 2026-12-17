// STATUS: MATCH (automatch: template gvcallref)
struct R { int v; R(int x) : v(x) {} R(const R&); };
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(int, R);
};
extern S* g_obj;

// FUNCTION: 00642e40
void FUN_00642e40(int a)
{
    S* o = g_obj;
    o->v03(a, R(0x49));
}
