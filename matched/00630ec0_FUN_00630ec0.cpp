// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Network] Returns whether the 32-bit value at offset 0x14 of the object equals 9.
struct S {
    char pad_0[0x14];
    int f_14;
    bool FUN_00630ec0();
};

// FUNCTION: 00630ec0
bool S::FUN_00630ec0()
{
    return f_14 == 9;
}
