// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x08 of the object minus 8.
// NAME: Wwise_Get_Computed_009ddf60
struct S {
    char pad_0[0x8];
    int f_8;
    int Wwise_FUN_009ddf60();
};

// FUNCTION: 009ddf60
int S::Wwise_FUN_009ddf60()
{
    return f_8 - 8;
}
