// STATUS: MATCH (automatch: template getteradd)
// DOES: [Animation] Returns the value at +0x00 of the object plus 12.
// NAME: Get_Computed_00bd5f60
struct S {
    char* f_0;
    char* FUN_00bd5f60();
};

// FUNCTION: 00bd5f60
char* S::FUN_00bd5f60()
{
    return f_0 + 0xc;
}
