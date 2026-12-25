// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x6a of the object to 1.
struct S {
    char pad_0[0x6a];
    char f_6a;
    void FUN_0058b760();
};

// FUNCTION: 0058b760
void S::FUN_0058b760()
{
    f_6a = 1;
}
