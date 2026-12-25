// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0x38 of the object to zero.
struct S {
    char pad_0[0x38];
    int f_38;
    void FUN_0070c420();
};

// FUNCTION: 0070c420
void S::FUN_0070c420()
{
    f_38 = 0;
}
