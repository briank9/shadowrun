// STATUS: MATCH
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
