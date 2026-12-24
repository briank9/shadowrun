// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Creates the search for private matches, not yet started and without a player.
// NAME: PrivateMatchSearch_Construct
extern char g_ref_10_0;
struct S {
    char f_0;
    char pad_1[0x7];
    int f_8;
    char pad_c[0x4];
    void* f_10;
    char f_14;
    char pad_15[0x43];
    int f_58;
    int f_5c;
    S* FUN_007390c0();
};

// FUNCTION: 007390c0
S* S::FUN_007390c0()
{
    f_0 = 0;
    f_8 = 4;
    f_58 = 0;
    f_5c = 0x80000000;
    f_14 = 0;
    f_10 = &g_ref_10_0;
    return this;
}
