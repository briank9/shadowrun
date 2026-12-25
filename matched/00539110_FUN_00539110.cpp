// STATUS: MATCH (automatch: template testzero)
// DOES: [Core] Returns whether the 32-bit value at offset 0x44 of the object is not zero.
struct S {
    char pad_0[0x44];
    int f_44;
    bool FUN_00539110();
};

// FUNCTION: 00539110
bool S::FUN_00539110()
{
    return f_44 != 0;
}
