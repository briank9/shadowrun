// STATUS: MATCH
struct S {
    char pad_0[0x4];
    unsigned short f_4;
    unsigned FUN_007d12b0() const;
};

// FUNCTION: 007d12b0
unsigned S::FUN_007d12b0() const
{
    unsigned r = f_4;
    return r | (r << 16);
}
