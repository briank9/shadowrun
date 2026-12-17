// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0x28];
    unsigned int f_28;
    unsigned int FUN_006a4970();
};

// FUNCTION: 006a4970
unsigned int S::FUN_006a4970()
{
    return (f_28 >> 8) & 0x1;
}
