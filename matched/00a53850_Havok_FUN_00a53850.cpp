// STATUS: MATCH (automatch: template vforward1)
// DOES: [Physics] Passes a call on to virtual function 14 of the same object.
// NAME: Havok::ForwardSlot0E_00a53850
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
    virtual void v0d();
    virtual int v0e(int);
    int Havok_FUN_00a53850(int);
};

// FUNCTION: 00a53850
int S::Havok_FUN_00a53850(int a0)
{
    return v0e(a0);
}
