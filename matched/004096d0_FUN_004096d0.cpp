// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 4 of the object to zero, sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_004096d0();
};

// FUNCTION: 004096d0
S* S::FUN_004096d0()
{
    f_4 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
