// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 4 and 8 of the object to zero, sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* FUN_00419fd0();
};

// FUNCTION: 00419fd0
S* S::FUN_00419fd0()
{
    f_4 = 0;
    f_8 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
