// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 4.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0049ac70();
};

// FUNCTION: 0049ac70
char* S::FUN_0049ac70()
{
    return f_4 + 4;
}
