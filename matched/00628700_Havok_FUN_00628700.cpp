// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 16-bit value at offset 6 of the object to 1, sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00628700();
};

// FUNCTION: 00628700
S* S::Havok_FUN_00628700()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
