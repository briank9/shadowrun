// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Core] Returns whether the 32-bit value at offset 0x40 of the object equals 1.
struct S {
    char pad_0[0x40];
    int f_40;
    bool FUN_0076fd10();
};

// FUNCTION: 0076fd10
bool S::FUN_0076fd10()
{
    return f_40 == 1;
}
