// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Creates an empty record with an unset user identifier at offset 8.
extern char g_ref_8_0;
struct S {
    int f_0;
    char pad_4[0x4];
    void* f_8;
    char f_c;
    char pad_d[0x43];
    int f_50;
    int f_54;
    S* FUN_0067cb00();
};

// FUNCTION: 0067cb00
S* S::FUN_0067cb00()
{
    f_0 = 0;
    f_50 = 0;
    f_54 = 0x80000000;
    f_c = 0;
    f_8 = &g_ref_8_0;
    return this;
}
