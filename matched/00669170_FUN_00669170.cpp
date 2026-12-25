// STATUS: MATCH (automatch: template testzero)
// DOES: [Network] Returns whether the 32-bit value at offset 0x4018 of the object is not zero.
struct S {
    char pad_0[0x4018];
    int f_4018;
    bool FUN_00669170();
};

// FUNCTION: 00669170
bool S::FUN_00669170()
{
    return f_4018 != 0;
}
