// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 8.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004d3810();
};

// FUNCTION: 004d3810
char* S::FUN_004d3810()
{
    return f_4 + 8;
}
