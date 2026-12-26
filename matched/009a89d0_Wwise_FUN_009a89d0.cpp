// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x08 of the object minus 20.
// NAME: Wwise_Get_Computed_009a89d0
struct S {
    char pad_0[0x8];
    int f_8;
    int Wwise_FUN_009a89d0();
};

// FUNCTION: 009a89d0
int S::Wwise_FUN_009a89d0()
{
    return f_8 - 0x14;
}
