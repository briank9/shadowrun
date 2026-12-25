// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x19 of the object to zero.
struct S {
    char pad_0[0x19];
    char f_19;
    void FUN_007519e0();
};

// FUNCTION: 007519e0
void S::FUN_007519e0()
{
    f_19 = 0;
}
