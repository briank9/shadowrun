// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of the object that keeps changes to constraints for later: a buffer of 0x400 bytes.
// NAME: hkDeferredConstraintOwner_ctor_00ad9bc0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    char pad_1c[0x4];
    int f_20;
    char pad_24[0xc];
    int f_30;
    int f_34;
    int f_38;
    S* Havok_FUN_00ad9bc0();
};

// FUNCTION: 00ad9bc0
S* S::Havok_FUN_00ad9bc0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_30 = 0x10;
    f_34 = 0;
    f_38 = 0x400;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    f_20 = 0;
    return this;
}
