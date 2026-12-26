// STATUS: MATCH (automatch: template bitget)
// DOES: [Audio] Returns bit 6 of the value at +0x1c of the object.
// NAME: Wwise_GetBits_009d6060
struct S {
    char pad_0[0x1c];
    unsigned int f_1c;
    unsigned int Wwise_FUN_009d6060();
};

// FUNCTION: 009d6060
unsigned int S::Wwise_FUN_009d6060()
{
    return (f_1c >> 6) & 0x1;
}
