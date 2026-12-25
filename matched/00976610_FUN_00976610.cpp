// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x2e0 of the object to zero.
struct S {
    char pad_0[0x2e0];
    char f_2e0;
    void FUN_00976610();
};

// FUNCTION: 00976610
void S::FUN_00976610()
{
    f_2e0 = 0;
}
