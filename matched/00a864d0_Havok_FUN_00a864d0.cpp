// STATUS: MATCH (automatch: template vforward1)
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual int v07(int);
    int Havok_FUN_00a864d0(int);
};

// FUNCTION: 00a864d0
int S::Havok_FUN_00a864d0(int a0)
{
    return v07(a0);
}
