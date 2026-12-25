// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 4 of the object to zero, sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_0040b260();
};

// FUNCTION: 0040b260
S* S::FUN_0040b260()
{
    f_4 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
