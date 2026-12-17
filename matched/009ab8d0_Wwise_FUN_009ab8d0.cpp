// STATUS: 61.5% partial (cl 13.10.3077, -; was 14.3%)
// COMPILER: 1310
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
