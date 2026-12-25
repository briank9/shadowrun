// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Shared] Returns whether the 32-bit value at offset 0x44 of the object equals 0x80000000.
struct S {
    char pad_0[0x44];
    int f_44;
    bool FUN_004326f0();
};

// FUNCTION: 004326f0
bool S::FUN_004326f0()
{
    return f_44 == 0x80000000;
}
