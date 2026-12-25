// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x2c0 of the object to zero.
struct S {
    char pad_0[0x2c0];
    char f_2c0;
    void FUN_008bd5f0();
};

// FUNCTION: 008bd5f0
void S::FUN_008bd5f0()
{
    f_2c0 = 0;
}
