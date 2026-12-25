// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 8.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007ea740();
};

// FUNCTION: 007ea740
char* S::FUN_007ea740()
{
    return f_4 + 8;
}
