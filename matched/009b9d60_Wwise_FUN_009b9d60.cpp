// STATUS: MATCH (bit4 of the byte at 0x5c)
struct S {
    char pad_0[0x5c];
    unsigned char lo : 4;
    unsigned char bit4 : 1;
    unsigned char FUN_009b9d60();
};

// FUNCTION: 009b9d60
unsigned char S::FUN_009b9d60()
{
    return bit4;
}
