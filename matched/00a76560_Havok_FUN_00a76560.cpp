// STATUS: MATCH (automatch: template vforward1)
struct S {
    virtual void v00();
    virtual void v01();
    virtual int v02(int);
    int Havok_FUN_00a76560(int);
};

// FUNCTION: 00a76560
int S::Havok_FUN_00a76560(int a0)
{
    return v02(a0);
}
