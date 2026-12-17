// STATUS: MATCH (automatch: template vforward1)
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual int v04(int);
    int Havok_FUN_00a75580(int);
};

// FUNCTION: 00a75580
int S::Havok_FUN_00a75580(int a0)
{
    return v04(a0);
}
