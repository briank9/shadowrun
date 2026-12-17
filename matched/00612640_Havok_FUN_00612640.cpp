// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0x28];
    unsigned int f_28;
    unsigned int Havok_FUN_00612640();
};

// FUNCTION: 00612640
unsigned int S::Havok_FUN_00612640()
{
    return (f_28 >> 8) & 0x1;
}
