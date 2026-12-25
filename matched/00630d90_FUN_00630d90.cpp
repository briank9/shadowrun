// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Network] Returns whether the 32-bit value at offset 4 of the object equals 3.
struct S {
    char pad_0[0x4];
    int f_4;
    bool FUN_00630d90();
};

// FUNCTION: 00630d90
bool S::FUN_00630d90()
{
    return f_4 == 3;
}
