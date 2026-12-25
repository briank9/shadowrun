// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0x40 of the object to zero.
struct S {
    char pad_0[0x40];
    int f_40;
    void FUN_00454170();
};

// FUNCTION: 00454170
void S::FUN_00454170()
{
    f_40 = 0;
}
