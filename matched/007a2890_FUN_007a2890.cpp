// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 0x20.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_007a2890();
};

// FUNCTION: 007a2890
int S::FUN_007a2890()
{
    return f_4 << 5;
}
