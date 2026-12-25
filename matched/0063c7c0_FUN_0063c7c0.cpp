// STATUS: MATCH (automatch: template testzero)
// DOES: [Core] Returns whether the 32-bit value at offset 0xe7c of the object is zero.
struct S {
    char pad_0[0xe7c];
    int f_e7c;
    bool FUN_0063c7c0();
};

// FUNCTION: 0063c7c0
bool S::FUN_0063c7c0()
{
    return f_e7c == 0;
}
