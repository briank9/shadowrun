// STATUS: MATCH (automatch: template testzero)
// DOES: [Network] Returns whether the 32-bit value at offset 0x400c of the object is not zero.
struct S {
    char pad_0[0x400c];
    int f_400c;
    bool FUN_0066a440();
};

// FUNCTION: 0066a440
bool S::FUN_0066a440()
{
    return f_400c != 0;
}
