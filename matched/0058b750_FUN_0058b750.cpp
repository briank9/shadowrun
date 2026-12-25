// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0x10 of the object to zero.
struct S {
    char pad_0[0x10];
    int f_10;
    void FUN_0058b750();
};

// FUNCTION: 0058b750
void S::FUN_0058b750()
{
    f_10 = 0;
}
