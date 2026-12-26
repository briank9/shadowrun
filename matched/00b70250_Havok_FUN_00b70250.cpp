// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of the tyre mark of a wheel, without points.
// NAME: hkTyremarksWheel_ctor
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
    S* Havok_FUN_00b70250();
};

// FUNCTION: 00b70250
S* S::Havok_FUN_00b70250()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_10 = 0;
    f_18 = 0x80000000;
    f_c = 0;
    f_8 = 0;
    f_14 = 0;
    return this;
}
