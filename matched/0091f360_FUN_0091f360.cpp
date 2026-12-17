// STATUS: MATCH (unlisted_3830: stride-48 element address, twin of 0091e980)
struct S {
    int pad_0;
    int base;                                // +0x4
    int FUN_0091f360(int i);
};

// FUNCTION: 0091f360
int S::FUN_0091f360(int i)
{
    return base + i * 48;
}
