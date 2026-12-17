// STATUS: MATCH (automatch: template bitget)
struct S {
    char pad_0[0xb28];
    unsigned int f_b28;
    unsigned int FUN_0069e280();
};

// FUNCTION: 0069e280
unsigned int S::FUN_0069e280()
{
    return (f_b28 >> 2) & 0x1;
}
