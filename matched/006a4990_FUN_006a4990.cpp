// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Clears the bits 0x100 in the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_006a4990();
};

// FUNCTION: 006a4990
void S::FUN_006a4990()
{
    f_28 &= 0xfffffeff;
}
