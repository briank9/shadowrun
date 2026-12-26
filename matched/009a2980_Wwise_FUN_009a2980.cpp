// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x00 of the object plus 4.
// NAME: Wwise_Get_Computed_009a2980
struct S {
    char* f_0;
    char* Wwise_FUN_009a2980();
};

// FUNCTION: 009a2980
char* S::Wwise_FUN_009a2980()
{
    return f_0 + 4;
}
