// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 4.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00411670();
};

// FUNCTION: 00411670
char* S::FUN_00411670()
{
    return f_4 + 4;
}
