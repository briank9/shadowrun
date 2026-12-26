// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Physics] Constructor of a height field shape with a given type.
// NAME: hkHeightFieldShape_ctorType_00a57a50
extern char g_vt_fcd1c4;

struct S {
    void* f_0;
    char pad_4[2];
    short f_6;
    int f_8;
    int f_c;
    S* Havok_FUN_00a57a50(int a0);
};

// FUNCTION: 00a57a50
S* S::Havok_FUN_00a57a50(int a0)
{
    f_6 = 1;
    f_8 = 0;
    f_c = a0;
    f_0 = &g_vt_fcd1c4;
    return this;
}
