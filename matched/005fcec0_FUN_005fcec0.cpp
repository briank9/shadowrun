// STATUS: MATCH (automatch: template bitget)
struct S {
    unsigned int f_0;
    unsigned int FUN_005fcec0();
};

// FUNCTION: 005fcec0
unsigned int S::FUN_005fcec0()
{
    return (f_0 >> 18) & 0x1fff;
}
