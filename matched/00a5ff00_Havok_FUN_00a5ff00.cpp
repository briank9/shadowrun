// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkMultiRayShape that was loaded from a file: only sets what the file does not hold (vtable, reference count).
// NAME: hkMultiRayShape_ctorFinish_00a5ff00
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    S* Havok_FUN_00a5ff00(int);
};

// FUNCTION: 00a5ff00
S* S::Havok_FUN_00a5ff00(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_c = 0x14;
    return this;
}
