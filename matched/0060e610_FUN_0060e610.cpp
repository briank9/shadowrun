// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 4 of the object to zero.
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_0060e610();
};

// FUNCTION: 0060e610
void S::FUN_0060e610()
{
    f_4 = 0;
}
