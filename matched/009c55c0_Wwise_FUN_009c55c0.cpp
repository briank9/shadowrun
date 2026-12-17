// STATUS: MATCH (automatch: template vecsize2)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* f_8;
    int Wwise_FUN_009c55c0() const;
};

// FUNCTION: 009c55c0
int S::Wwise_FUN_009c55c0() const
{
    return f_8 - f_4;
}
