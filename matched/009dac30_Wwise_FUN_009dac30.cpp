// STATUS: MATCH (automatch: template bitget)
// DOES: [Audio] Returns bit 6 of the value at +0x88 of the object.
// NAME: Wwise_GetBits_009dac30
struct S {
    char pad_0[0x88];
    unsigned int f_88;
    unsigned int Wwise_FUN_009dac30();
};

// FUNCTION: 009dac30
unsigned int S::Wwise_FUN_009dac30()
{
    return (f_88 >> 6) & 0x1;
}
