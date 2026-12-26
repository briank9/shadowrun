// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkConvexTransformShape that was loaded from a file: only sets what the file does not hold (vtable, reference count).
// NAME: hkConvexTransformShape_ctorFinish_00a69e00
extern char g_ref_0_0;
extern char g_ref_14_1;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    char pad_10[0x4];
    void* f_14;
    S* Havok_FUN_00a69e00(int);
};

// FUNCTION: 00a69e00
S* S::Havok_FUN_00a69e00(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_14 = &g_ref_14_1;
    f_c = 0xd;
    return this;
}
