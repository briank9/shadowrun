// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x00 of the object plus 4.
// NAME: Wwise_Get_Computed_0099c8e0
struct S {
    char* f_0;
    char* Wwise_FUN_0099c8e0();
};

// FUNCTION: 0099c8e0
char* S::Wwise_FUN_0099c8e0()
{
    return f_0 + 4;
}
