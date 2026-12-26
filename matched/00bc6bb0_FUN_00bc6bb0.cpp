// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the value at +0x00 of the object plus 8.
// NAME: Get_Computed_00bc6bb0
struct S {
    char* f_0;
    char* FUN_00bc6bb0();
};

// FUNCTION: 00bc6bb0
char* S::FUN_00bc6bb0()
{
    return f_0 + 8;
}
