// STATUS: MATCH
// DOES: [Audio] Returns bit 0 of the byte at +0xe8 of the object shifted right by 1.
// NAME: Wwise_GetBits_009ab920
// FUNCTION: 009ab920
struct S {
    char pad_0[0xe8];
    unsigned char f_e8;
    unsigned char Wwise_FUN_009ab920() const;
};

unsigned char S::Wwise_FUN_009ab920() const
{
    unsigned char b = f_e8;
    b >>= 1;
    b &= 1;
    return b;
}
