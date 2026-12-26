// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkConstraintChainData: sets the number of references at +0x06 to 1, sets the vtable 00fe9020 (hkConstraintChainData) and returns the object.
// NAME: hkConstraintChainData_ctor_00ab14b0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00ab14b0(int);
};

// FUNCTION: 00ab14b0
S* S::Havok_FUN_00ab14b0(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
