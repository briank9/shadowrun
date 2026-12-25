// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the 32-bit value at offset 8 of the object plus 8.
struct S {
    char pad_0[0x8];
    char* f_8;
    char* FUN_0085bd30();
};

// FUNCTION: 0085bd30
char* S::FUN_0085bd30()
{
    return f_8 + 8;
}
