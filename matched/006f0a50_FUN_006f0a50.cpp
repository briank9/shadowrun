// STATUS: MATCH (automatch: template stores)
// NAME: DSManagerInterface::DSManagerInterface
// DOES: [Network] Creates an object of the class DSManagerInterface: sets the 32-bit values at offsets 4, 8, 0xc and 0x10 of the object to zero.
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* FUN_006f0a50();
};

// FUNCTION: 006f0a50
S* S::FUN_006f0a50()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
