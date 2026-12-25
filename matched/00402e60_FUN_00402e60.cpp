// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the vtable of the object, sets the byte at offset 4 of the object to zero and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    char f_4;
    S* FUN_00402e60();
};

// FUNCTION: 00402e60
S* S::FUN_00402e60()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    return this;
}
