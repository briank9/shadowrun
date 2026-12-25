// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_008c9890();
};

// FUNCTION: 008c9890
S* S::FUN_008c9890()
{
    f_0 = &g_ref_0_0;
    return this;
}
