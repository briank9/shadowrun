// STATUS: MATCH (automatch: template bitget)
// DOES: [Audio] Returns bits 4 to 9 of the value at +0x04 of the object.
// NAME: Wwise_GetBits_009d37a0
struct S {
    char pad_0[0x4];
    unsigned int f_4;
    unsigned int Wwise_FUN_009d37a0();
};

// FUNCTION: 009d37a0
unsigned int S::Wwise_FUN_009d37a0()
{
    return (f_4 >> 4) & 0x3f;
}
