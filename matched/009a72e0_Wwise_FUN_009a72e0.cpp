// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x00 of the object plus 8.
// NAME: Wwise_Get_Computed_009a72e0
struct S {
    char* f_0;
    char* Wwise_FUN_009a72e0();
};

// FUNCTION: 009a72e0
char* S::Wwise_FUN_009a72e0()
{
    return f_0 + 8;
}
