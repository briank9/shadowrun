// STATUS: MATCH (automatch: template getteradd)
// DOES: [Animation] Returns the value at +0x00 of the object plus 12.
// NAME: Get_Computed_00bd5c10
struct S {
    char* f_0;
    char* FUN_00bd5c10();
};

// FUNCTION: 00bd5c10
char* S::FUN_00bd5c10()
{
    return f_0 + 0xc;
}
