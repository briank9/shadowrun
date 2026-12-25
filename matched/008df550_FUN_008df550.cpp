// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Adds 4 to the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_008df550();
};

// FUNCTION: 008df550
S* S::FUN_008df550()
{
    f_4 += 4;
    return this;
}
