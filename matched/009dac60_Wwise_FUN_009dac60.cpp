// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0x88];
    unsigned int f_88;
    unsigned int Wwise_FUN_009dac60();
};

// FUNCTION: 009dac60
unsigned int S::Wwise_FUN_009dac60()
{
    return (f_88 >> 5) & 0x1;
}
