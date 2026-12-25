// STATUS: MATCH (automatch: template testzero)
// DOES: [Network] Returns whether the 32-bit value at offset 0x174 of the object is not zero.
struct S {
    char pad_0[0x174];
    int f_174;
    bool FUN_0063ed00();
};

// FUNCTION: 0063ed00
bool S::FUN_0063ed00()
{
    return f_174 != 0;
}
