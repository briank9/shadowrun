// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Shared] Returns whether the 32-bit value at offset 0x44 of the object equals 0x80000000.
struct S {
    char pad_0[0x44];
    int f_44;
    bool FUN_0067b1d0();
};

// FUNCTION: 0067b1d0
bool S::FUN_0067b1d0()
{
    return f_44 == 0x80000000;
}
