// STATUS: MATCH (automatch: template bitget)
struct S {
    unsigned int f_0;
    unsigned int FUN_0046d9c0();
};

// FUNCTION: 0046d9c0
unsigned int S::FUN_0046d9c0()
{
    return (f_0 >> 12) & 0xff;
}
