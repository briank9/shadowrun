// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x560 of the object to 1.
struct S {
    char pad_0[0x560];
    char f_560;
    void FUN_00750500();
};

// FUNCTION: 00750500
void S::FUN_00750500()
{
    f_560 = 1;
}
