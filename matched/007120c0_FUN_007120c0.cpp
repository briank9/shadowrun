// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the byte at offset 0x1d9 of the object to 1.
struct S {
    char pad_0[0x1d9];
    char f_1d9;
    void FUN_007120c0();
};

// FUNCTION: 007120c0
void S::FUN_007120c0()
{
    f_1d9 = 1;
}
