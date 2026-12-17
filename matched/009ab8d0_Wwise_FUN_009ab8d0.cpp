// STATUS: 14.3% bit test: original keeps the byte in al (shr al,2; and al,1), ours widens with movzx; tried bitfield, unsigned char, bool, int returns
struct S {
    char pad_0[0xe8];
    unsigned char f_e8;
    int Wwise_FUN_009ab8d0() const;
};

// FUNCTION: 009ab8d0
int S::Wwise_FUN_009ab8d0() const
{
    return (f_e8 >> 2) & 1;
}
