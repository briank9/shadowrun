// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00555510();
};

// FUNCTION: 00555510
S* S::FUN_00555510()
{
    f_0 = &g_ref_0_0;
    return this;
}
