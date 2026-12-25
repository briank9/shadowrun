// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 0x10.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_0050f790();
};

// FUNCTION: 0050f790
int S::FUN_0050f790()
{
    return f_4 << 4;
}
