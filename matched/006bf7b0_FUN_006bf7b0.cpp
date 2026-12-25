// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 4.
struct S {
    char pad_0[4];
    int f_4;
    int FUN_006bf7b0();
};

// FUNCTION: 006bf7b0
int S::FUN_006bf7b0()
{
    return f_4 * 4;
}
