// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the bits 0x1 in the 32-bit value at offset 0x190 of the object.
struct S {
    char pad_0[0x190];
    int f_190;
    void FUN_006acab0();
};

// FUNCTION: 006acab0
void S::FUN_006acab0()
{
    f_190 |= 1;
}
