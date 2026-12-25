// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 4, 0xc and 8 of the object to zero, sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_00409e70();
};

// FUNCTION: 00409e70
S* S::FUN_00409e70()
{
    f_4 = 0;
    f_c = 0;
    f_8 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
