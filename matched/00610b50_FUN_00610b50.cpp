// STATUS: MATCH (automatch: template bitget)
struct S {
    unsigned int f_0;
    unsigned int FUN_00610b50();
};

// FUNCTION: 00610b50
unsigned int S::FUN_00610b50()
{
    return (f_0 >> 2) & 0xffff;
}
