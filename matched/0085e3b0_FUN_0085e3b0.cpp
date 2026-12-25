// STATUS: draft
// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object behind the pointer at offset 4 plus 8.
struct Mid {
    char pad_0[0x4];
    char* f_4;
};
struct S {
    char pad_0[0x4];
    Mid* f_4;
    char* FUN_0085e3b0();
};

// FUNCTION: 0085e3b0
char* S::FUN_0085e3b0()
{
    return f_4->f_4 + 8;
}
