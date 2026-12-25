// STATUS: MATCH (automatch: template stores)
// DOES: [Rendering] Sets the 32-bit value at offset 0x64 of the object to zero and returns the object.
struct S {
    char pad_0[0x64];
    int f_64;
    S* FUN_008d7060();
};

// FUNCTION: 008d7060
S* S::FUN_008d7060()
{
    f_64 = 0;
    return this;
}
