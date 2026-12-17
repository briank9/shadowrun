// STATUS: 14.3% bit test: same shape as 009ab8d0 (shr al,3); see that file
struct S {
    char pad_0[0xe8];
    unsigned char f_e8;
    int Wwise_FUN_009ab900() const;
};

// FUNCTION: 009ab900
int S::Wwise_FUN_009ab900() const
{
    return (f_e8 >> 3) & 1;
}
