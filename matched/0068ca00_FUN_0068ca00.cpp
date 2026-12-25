// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Network] Returns whether the 32-bit value at offset 0x340 of the object equals 1.
struct S {
    char pad_0[0x340];
    int f_340;
    bool FUN_0068ca00();
};

// FUNCTION: 0068ca00
bool S::FUN_0068ca00()
{
    return f_340 == 1;
}
