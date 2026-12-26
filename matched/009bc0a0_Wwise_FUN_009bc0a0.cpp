// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x08 of the object minus 12.
// NAME: Wwise_Get_Computed_009bc0a0
struct S {
    char pad_0[0x8];
    int f_8;
    int Wwise_FUN_009bc0a0();
};

// FUNCTION: 009bc0a0
int S::Wwise_FUN_009bc0a0()
{
    return f_8 - 0xc;
}
