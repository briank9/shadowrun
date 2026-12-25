// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the bits 0x100 in the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_006a4980();
};

// FUNCTION: 006a4980
void S::FUN_006a4980()
{
    f_28 |= 0x100;
}
