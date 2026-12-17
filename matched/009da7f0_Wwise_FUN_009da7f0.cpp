// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0x88];
    unsigned int f_88;
    unsigned int Wwise_FUN_009da7f0();
};

// FUNCTION: 009da7f0
unsigned int S::Wwise_FUN_009da7f0()
{
    return (f_88 >> 6) & 0x1;
}
