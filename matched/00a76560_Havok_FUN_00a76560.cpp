// STATUS: MATCH (automatch: template vforward1)
// DOES: [Physics] Calls virtual function 02 of the object and returns its result.
// NAME: Havok_CallVirtual_02_00a76560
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
