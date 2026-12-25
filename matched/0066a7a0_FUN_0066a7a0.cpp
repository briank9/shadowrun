// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Creates an empty record with an unset number of a user (0 to 3) at offset 0xc.
extern char g_ref_c_0;
struct S {
    int f_0;
    int f_4;
    int f_8;
    void* f_c;
    char f_10;
    char pad_11[0x3f];
    int f_50;
    S* FUN_0066a7a0();
};

// FUNCTION: 0066a7a0
S* S::FUN_0066a7a0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_50 = 0x80000000;
    f_10 = 0;
    f_c = &g_ref_c_0;
    return this;
}
