// STATUS: MATCH (automatch: template testzero)
// DOES: [Core] Returns whether the 32-bit value at offset 0x1138 of the object is not zero.
struct S {
    char pad_0[0x1138];
    int f_1138;
    bool FUN_00711aa0();
};

// FUNCTION: 00711aa0
bool S::FUN_00711aa0()
{
    return f_1138 != 0;
}
