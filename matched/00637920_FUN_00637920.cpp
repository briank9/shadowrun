// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Creates an empty network identifier: sets the 64-bit number to the reserved value for not set, clears the text and the values at offsets 0x50 and 0x54.
extern char g_ref_0_0;
struct S {
    void* f_0;
    char f_4;
    char pad_5[0x43];
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    S* FUN_00637920();
};

// FUNCTION: 00637920
S* S::FUN_00637920()
{
    f_48 = 0;
    f_4c = 0x80000000;
    f_4 = 0;
    f_0 = &g_ref_0_0;
    f_50 = 0;
    f_54 = 0;
    return this;
}
