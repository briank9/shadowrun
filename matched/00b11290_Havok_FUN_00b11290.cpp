// STATUS: MATCH (automatch: template vforward1)
// DOES: [Physics] Calls virtual function 0D of the object and returns its result.
// NAME: Havok_CallVirtual_0D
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
    virtual void v0b();
    virtual void v0c();
    virtual int v0d(int);
    int Havok_FUN_00b11290(int);
};

// FUNCTION: 00b11290
int S::Havok_FUN_00b11290(int a0)
{
    return v0d(a0);
}
