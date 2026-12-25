// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x2c0 of the object to 1.
struct S {
    char pad_0[0x2c0];
    char f_2c0;
    void FUN_008bd5e0();
};

// FUNCTION: 008bd5e0
void S::FUN_008bd5e0()
{
    f_2c0 = 1;
}
