// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0x84];
    unsigned int f_84;
    unsigned int FUN_007a9470();
};

// FUNCTION: 007a9470
unsigned int S::FUN_007a9470()
{
    return (f_84 >> 11) & 0x1;
}
