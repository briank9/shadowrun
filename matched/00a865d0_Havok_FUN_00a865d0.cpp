// STATUS: MATCH (automatch: template vforward1)
// DOES: [Physics] Calls virtual function 03 of the object and returns its result.
// NAME: Havok_CallVirtual_03_00a865d0
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual int v03(int);
    int Havok_FUN_00a865d0(int);
};

// FUNCTION: 00a865d0
int S::Havok_FUN_00a865d0(int a0)
{
    return v03(a0);
}
