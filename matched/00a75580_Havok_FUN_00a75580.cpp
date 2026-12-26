// STATUS: MATCH (automatch: template vforward1)
// DOES: [Physics] Calls virtual function 04 of the object and returns its result.
// NAME: Havok_CallVirtual_04_00a75580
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
