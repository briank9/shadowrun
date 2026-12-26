// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the vtable of an uncompressed animation after loading and marks it as referenced once.
// NAME: hkInterleavedSkeletalAnimation_ctorFinish_00a40770
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00a40770(int);
};

// FUNCTION: 00a40770
S* S::Havok_FUN_00a40770(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
