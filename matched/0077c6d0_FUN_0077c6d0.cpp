// STATUS: MATCH (automatch: template stores)
// NAME: Generic::Obfuscated::Obfuscated
// DOES: [Core] Creates an object of the class Generic::Obfuscated: sets the 32-bit values at offsets 8 and 4 of the object to zero.
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* FUN_0077c6d0();
};

// FUNCTION: 0077c6d0
S* S::FUN_0077c6d0()
{
    f_0 = &g_ref_0_0;
    f_8 = 0;
    f_4 = 0;
    return this;
}
