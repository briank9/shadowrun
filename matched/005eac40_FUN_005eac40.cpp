// STATUS: MATCH (automatch: template getteradd)
// DOES: [AI] Returns the 32-bit value at offset 4 of the object minus 4.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_005eac40();
};

// FUNCTION: 005eac40
int S::FUN_005eac40()
{
    return f_4 - 4;
}
