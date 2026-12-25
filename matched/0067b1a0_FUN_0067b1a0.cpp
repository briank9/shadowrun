// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0x44 of the object to 0x80000000, sets the byte at offset 4 of the object to zero, sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    char f_4;
    char pad_5[0x3f];
    int f_44;
    S* FUN_0067b1a0();
};

// FUNCTION: 0067b1a0
S* S::FUN_0067b1a0()
{
    f_44 = 0x80000000;
    f_4 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
