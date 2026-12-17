// STATUS: MATCH (automatch: template vforward1)
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual int v05(int);
    int Havok_FUN_00a865e0(int);
};

// FUNCTION: 00a865e0
int S::Havok_FUN_00a865e0(int a0)
{
    return v05(a0);
}
