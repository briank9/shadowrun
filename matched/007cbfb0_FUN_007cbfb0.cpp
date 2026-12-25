// STATUS: MATCH (automatch: template stores)
// DOES: [Rendering] Sets the 32-bit values at offsets 0, 4, 8 and 0xc of the object to zero, sets the 32-bit value at offset 0x10 of the object to 0x7c9c50 and returns the object.
extern char g_ref_10_0;
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    void* f_10;
    S* FUN_007cbfb0();
};

// FUNCTION: 007cbfb0
S* S::FUN_007cbfb0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = &g_ref_10_0;
    return this;
}
