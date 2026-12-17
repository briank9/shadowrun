// STATUS: MATCH (automatch: template bitget)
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
