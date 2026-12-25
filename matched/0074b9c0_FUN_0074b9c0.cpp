// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x60 of the object to zero.
struct S {
    char pad_0[0x60];
    char f_60;
    void FUN_0074b9c0();
};

// FUNCTION: 0074b9c0
void S::FUN_0074b9c0()
{
    f_60 = 0;
}
