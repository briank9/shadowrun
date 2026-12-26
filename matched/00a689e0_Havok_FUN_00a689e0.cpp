// STATUS: MATCH (automatch: template vforward1)
// DOES: [Physics] Calls virtual function 0B of the object and returns its result.
// NAME: Havok_CallVirtual_0B_00a689e0
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual int v0b(int);
    int Havok_FUN_00a689e0(int);
};

// FUNCTION: 00a689e0
int S::Havok_FUN_00a689e0(int a0)
{
    return v0b(a0);
}
