// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets up an empty record with the number of a machine.
// NAME: PCNetwork_InitEmptyClientRecord
extern char g_ref_8_0;
struct S {
    int f_0;
    int f_4;
    void* f_8;
    char f_c;
    char pad_d[0x3f];
    int f_4c;
    char pad_50[0x4];
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    S* FUN_0067cb50();
};

// FUNCTION: 0067cb50
S* S::FUN_0067cb50()
{
    f_0 = 0;
    f_4 = 0;
    f_4c = 0x80000000;
    f_c = 0;
    f_8 = &g_ref_8_0;
    f_5c = 0;
    f_54 = 0;
    f_58 = 0;
    f_60 = 0;
    return this;
}
