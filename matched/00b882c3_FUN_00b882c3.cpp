// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0x84];
    unsigned int f_84;
    unsigned int FUN_00b882c3();
};

// FUNCTION: 00b882c3
unsigned int S::FUN_00b882c3()
{
    return (f_84 >> 2) & 0x3f;
}
