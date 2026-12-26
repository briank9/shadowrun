// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x00 of the object plus 4.
// NAME: Wwise_Get_Computed_009a2a80
struct S {
    char* f_0;
    char* Wwise_FUN_009a2a80();
};

// FUNCTION: 009a2a80
char* S::Wwise_FUN_009a2a80()
{
    return f_0 + 4;
}
