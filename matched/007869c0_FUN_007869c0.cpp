// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the byte at offset 0x28 of the object to zero.
struct S {
    char pad_0[0x28];
    char f_28;
    void FUN_007869c0();
};

// FUNCTION: 007869c0
void S::FUN_007869c0()
{
    f_28 = 0;
}
