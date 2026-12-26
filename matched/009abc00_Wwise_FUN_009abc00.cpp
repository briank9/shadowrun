// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x00 of the object plus 4.
// NAME: Wwise_Get_Computed_009abc00
struct S {
    char* f_0;
    char* Wwise_FUN_009abc00();
};

// FUNCTION: 009abc00
char* S::Wwise_FUN_009abc00()
{
    return f_0 + 4;
}
