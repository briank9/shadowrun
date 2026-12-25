// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_007aac20();
};

// FUNCTION: 007aac20
S* S::FUN_007aac20()
{
    f_0 = &g_ref_0_0;
    return this;
}
