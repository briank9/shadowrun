// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x00 of the object plus 4.
// NAME: Wwise_Get_Computed_00996a40
struct S {
    char* f_0;
    char* Wwise_FUN_00996a40();
};

// FUNCTION: 00996a40
char* S::Wwise_FUN_00996a40()
{
    return f_0 + 4;
}
