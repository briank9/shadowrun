// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 4.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_006abc60();
};

// FUNCTION: 006abc60
char* S::FUN_006abc60()
{
    return f_4 + 4;
}
