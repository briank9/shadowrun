// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkAngularDashpotAction that was loaded from a file: only sets what the file does not hold (vtable, reference count).
// NAME: hkAngularDashpotAction_ctorFinish_00b58910
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00b58910(int);
};

// FUNCTION: 00b58910
S* S::Havok_FUN_00b58910(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
