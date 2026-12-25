// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0x38 of the object to 1.
struct S {
    char pad_0[0x38];
    int f_38;
    void FUN_00403370();
};

// FUNCTION: 00403370
void S::FUN_00403370()
{
    f_38 = 1;
}
