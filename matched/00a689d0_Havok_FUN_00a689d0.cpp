// STATUS: MATCH (automatch: template vforward1)
// DOES: [Physics] Calls virtual function 09 of the object and returns its result.
// NAME: Havok_CallVirtual_09_00a689d0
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
    virtual int v09(int);
    int Havok_FUN_00a689d0(int);
};

// FUNCTION: 00a689d0
int S::Havok_FUN_00a689d0(int a0)
{
    return v09(a0);
}
