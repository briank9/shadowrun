// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the vtable of a wavelet-compressed animation after loading and marks it as referenced once.
// NAME: hkWaveletSkeletalAnimation_ctorFinish_00a3d2a0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00a3d2a0(int);
};

// FUNCTION: 00a3d2a0
S* S::Havok_FUN_00a3d2a0(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
