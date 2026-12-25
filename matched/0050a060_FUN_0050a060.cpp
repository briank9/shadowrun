// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 0x10.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_0050a060();
};

// FUNCTION: 0050a060
int S::FUN_0050a060()
{
    return f_4 << 4;
}
