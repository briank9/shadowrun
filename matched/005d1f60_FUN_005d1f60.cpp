// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Adds 0x24 to the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_005d1f60();
};

// FUNCTION: 005d1f60
S* S::FUN_005d1f60()
{
    f_4 += 0x24;
    return this;
}
