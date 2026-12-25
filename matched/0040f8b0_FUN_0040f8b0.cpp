// STATUS: MATCH (automatch: template testzero)
// DOES: [Menus] Returns whether the 32-bit value at offset 0x68 of the object is zero.
struct S {
    char pad_0[0x68];
    int f_68;
    bool FUN_0040f8b0();
};

// FUNCTION: 0040f8b0
bool S::FUN_0040f8b0()
{
    return f_68 == 0;
}
