// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 0x80000000.
struct S {
    int f_0;
    void FUN_0063dbd0();
};

// FUNCTION: 0063dbd0
void S::FUN_0063dbd0()
{
    f_0 = 0x80000000;
}
