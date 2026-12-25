// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 8.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0085b740();
};

// FUNCTION: 0085b740
char* S::FUN_0085b740()
{
    return f_4 + 8;
}
