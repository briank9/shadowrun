// STATUS: MATCH (automatch: template bitget)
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
