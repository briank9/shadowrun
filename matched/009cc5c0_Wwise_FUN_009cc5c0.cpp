// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the low 4 bits of the value at +0x04 of the object.
// NAME: Wwise_GetBits_009cc5c0
struct S {
    char pad_0[0x4];
    int f_4;
    int Wwise_FUN_009cc5c0();
};

// FUNCTION: 009cc5c0
int S::Wwise_FUN_009cc5c0()
{
    return f_4 & 0xf;
}
