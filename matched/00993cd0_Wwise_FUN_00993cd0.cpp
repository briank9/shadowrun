// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x00 of the object plus 4.
// NAME: Wwise_Get_Computed_00993cd0
struct S {
    char* f_0;
    char* Wwise_FUN_00993cd0();
};

// FUNCTION: 00993cd0
char* S::Wwise_FUN_00993cd0()
{
    return f_0 + 4;
}
