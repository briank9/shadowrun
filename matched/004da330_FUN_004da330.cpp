// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_004da330();
};

// FUNCTION: 004da330
S* S::FUN_004da330()
{
    f_0 = &g_ref_0_0;
    return this;
}
