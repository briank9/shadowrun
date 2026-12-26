// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the value at +0x00 of the object plus 8.
// NAME: Get_Computed_00bcdf50
struct S {
    char* f_0;
    char* FUN_00bcdf50();
};

// FUNCTION: 00bcdf50
char* S::FUN_00bcdf50()
{
    return f_0 + 8;
}
