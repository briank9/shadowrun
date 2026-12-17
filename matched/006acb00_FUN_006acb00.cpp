// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0x190];
    unsigned int f_190;
    unsigned int FUN_006acb00();
};

// FUNCTION: 006acb00
unsigned int S::FUN_006acb00()
{
    return (f_190 >> 2) & 0x1;
}
