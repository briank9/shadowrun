// STATUS: MATCH (automatch: template bitget)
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
