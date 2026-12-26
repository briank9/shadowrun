// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkCapsuleShape that was loaded from a file: only sets what the file does not hold (vtable, reference count).
// NAME: hkCapsuleShape_ctorFinish_00a53690
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    S* Havok_FUN_00a53690(int);
};

// FUNCTION: 00a53690
S* S::Havok_FUN_00a53690(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_c = 7;
    return this;
}
