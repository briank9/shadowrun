// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object behind the pointer at offset 4 plus 8.
struct Mid {
    char pad_0[0x4];
    char* f_4;
};
struct S {
    char pad_0[0x4];
    Mid* f_4;
    char* FUN_00782920();
};

// FUNCTION: 00782920
char* S::FUN_00782920()
{
    return f_4->f_4 + 8;
}
