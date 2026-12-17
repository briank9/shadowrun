// STATUS: MATCH (automatch: template vcallwrap)
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(int, int);
};

// FUNCTION: 00485430
void FUN_00485430(S* p, int a)
{
    p->v06(a, 0x10);
}
