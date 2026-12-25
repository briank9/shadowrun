// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Network] Returns whether the 32-bit value at offset 0xe80 of the object equals 4.
struct S {
    char pad_0[0xe80];
    int f_e80;
    bool FUN_0063edb0();
};

// FUNCTION: 0063edb0
bool S::FUN_0063edb0()
{
    return f_e80 == 4;
}
