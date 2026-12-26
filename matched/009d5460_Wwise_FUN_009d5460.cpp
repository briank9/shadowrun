// STATUS: MATCH (automatch: template bitget)
// DOES: [Audio] Returns bits 10 to 14 of the value at +0x04 of the object.
// NAME: Wwise_GetBits_009d5460
struct S {
    char pad_0[0x4];
    unsigned int f_4;
    unsigned int Wwise_FUN_009d5460();
};

// FUNCTION: 009d5460
unsigned int S::Wwise_FUN_009d5460()
{
    return (f_4 >> 10) & 0x1f;
}
