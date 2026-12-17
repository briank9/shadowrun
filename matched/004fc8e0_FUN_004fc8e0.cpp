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

// FUNCTION: 004fc8e0
void FUN_004fc8e0(S* p, int a)
{
    p->v06(a, 0x30);
}
