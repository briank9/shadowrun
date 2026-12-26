// STATUS: MATCH (automatch: template getteradd)
// DOES: [Rendering] Returns the value at +0x00 of the object plus 16.
// NAME: Get_Computed_00bc0940
struct S {
    char* f_0;
    char* FUN_00bc0940();
};

// FUNCTION: 00bc0940
char* S::FUN_00bc0940()
{
    return f_0 + 0x10;
}
