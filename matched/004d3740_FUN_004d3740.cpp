// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the first 32-bit value of the object plus 0xb8.
struct S {
    char* f_0;
    char* FUN_004d3740();
};

// FUNCTION: 004d3740
char* S::FUN_004d3740()
{
    return f_0 + 0xb8;
}
