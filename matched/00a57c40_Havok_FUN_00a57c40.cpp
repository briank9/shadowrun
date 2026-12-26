// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkStorageSampledHeightFieldShape that was loaded from a file: only sets what the file does not hold (vtable, reference count).
// NAME: hkStorageSampledHeightFieldShape_ctorFinish_00a57c40
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    S* Havok_FUN_00a57c40(int);
};

// FUNCTION: 00a57c40
S* S::Havok_FUN_00a57c40(int a0)
{
    f_6 = 1;
    f_c = 0x16;
    f_0 = &g_ref_0_0;
    return this;
}
