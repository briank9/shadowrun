// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkMoppBvTreeShape that was loaded from a file: only sets what the file does not hold (vtable, reference count).
// NAME: hkMoppBvTreeShape_ctorFinish_00a61e10
extern char g_ref_0_0;
extern char g_ref_10_1;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    void* f_10;
    S* Havok_FUN_00a61e10(int);
};

// FUNCTION: 00a61e10
S* S::Havok_FUN_00a61e10(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_10 = &g_ref_10_1;
    f_c = 0x1b;
    return this;
}
