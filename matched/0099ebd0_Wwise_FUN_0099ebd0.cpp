// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x08 of the object minus 4.
// NAME: Wwise_Get_Computed_0099ebd0
struct S {
    char pad_0[0x8];
    int f_8;
    int Wwise_FUN_0099ebd0();
};

// FUNCTION: 0099ebd0
int S::Wwise_FUN_0099ebd0()
{
    return f_8 - 4;
}
