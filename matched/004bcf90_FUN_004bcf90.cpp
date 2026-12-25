// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_004bcf90();
};

// FUNCTION: 004bcf90
char* S::FUN_004bcf90()
{
    return f_0 + 8;
}
