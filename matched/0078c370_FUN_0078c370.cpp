// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 4.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0078c370();
};

// FUNCTION: 0078c370
char* S::FUN_0078c370()
{
    return f_4 + 4;
}
