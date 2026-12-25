// STATUS: MATCH (automatch: template testzero)
// DOES: [Core] Returns whether the 32-bit value at offset 0xe00 of the object is not zero.
struct S {
    char pad_0[0xe00];
    int f_e00;
    bool FUN_0074b9e0();
};

// FUNCTION: 0074b9e0
bool S::FUN_0074b9e0()
{
    return f_e00 != 0;
}
