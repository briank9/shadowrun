// STATUS: MATCH (automatch-style: getter, field * 8)
// DOES: [Data] Returns the 32-bit value at offset 4 of the object times 8.
struct S {
    char pad_0[4];
    int f_4;
    int FUN_0073fd40();
};

// FUNCTION: 0073fd40
int S::FUN_0073fd40()
{
    return f_4 * 8;
}
