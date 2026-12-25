// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the byte at offset 0x1d8 of the object to 1 and sets the byte at offset 0x1d9 of the object to zero.
struct S {
    char pad_0[0x1d8];
    char f_1d8;
    char f_1d9;
    void FUN_007120b0();
};

// FUNCTION: 007120b0
void S::FUN_007120b0()
{
    f_1d8 = 1;
    f_1d9 = 0;
}
