// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x08 of the object plus 4.
// NAME: Wwise_Get_Computed_009a2ae0
struct S {
    char pad_0[0x8];
    char* f_8;
    char* Wwise_FUN_009a2ae0();
};

// FUNCTION: 009a2ae0
char* S::Wwise_FUN_009a2ae0()
{
    return f_8 + 4;
}
