// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 4.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004849f0();
};

// FUNCTION: 004849f0
char* S::FUN_004849f0()
{
    return f_4 + 4;
}
