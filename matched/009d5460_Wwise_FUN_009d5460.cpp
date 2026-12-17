// STATUS: MATCH (automatch: template bitget)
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
