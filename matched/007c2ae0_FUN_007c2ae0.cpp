// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Core] Returns whether the 32-bit value at offset 0x28 of the object equals 5.
struct S {
    char pad_0[0x28];
    int f_28;
    bool FUN_007c2ae0();
};

// FUNCTION: 007c2ae0
bool S::FUN_007c2ae0()
{
    return f_28 == 5;
}
