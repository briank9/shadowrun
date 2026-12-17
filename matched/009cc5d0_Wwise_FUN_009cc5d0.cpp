// STATUS: MATCH (automatch: template bitget)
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
