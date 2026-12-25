// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x20a of the object to 1.
struct S {
    char pad_0[0x20a];
    char f_20a;
    void FUN_0063c4f0();
};

// FUNCTION: 0063c4f0
void S::FUN_0063c4f0()
{
    f_20a = 1;
}
