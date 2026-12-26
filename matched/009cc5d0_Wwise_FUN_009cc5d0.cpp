// STATUS: MATCH (automatch: template bitget)
// DOES: [Audio] Returns bits 17 to 18 of the value at +0x04 of the object.
// NAME: Wwise_GetBits_009cc5d0
struct S {
    char pad_0[0x4];
    unsigned int f_4;
    unsigned int Wwise_FUN_009cc5d0();
};

// FUNCTION: 009cc5d0
unsigned int S::Wwise_FUN_009cc5d0()
{
    return (f_4 >> 17) & 0x3;
}
