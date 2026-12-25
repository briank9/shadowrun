// STATUS: MATCH (automatch: template stores)
// DOES: [Effects] Sets the 32-bit value at offset 8 of the object to zero.
struct S {
    char pad_0[0x8];
    int f_8;
    void FUN_006a5370();
};

// FUNCTION: 006a5370
void S::FUN_006a5370()
{
    f_8 = 0;
}
