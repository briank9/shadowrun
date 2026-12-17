// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0x88];
    unsigned int f_88;
    unsigned int Wwise_FUN_009da350();
};

// FUNCTION: 009da350
unsigned int S::Wwise_FUN_009da350()
{
    return (f_88 >> 2) & 0x1;
}
