// STATUS: MATCH (automatch: template vecsize2)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* f_8;
    int Wwise_FUN_009a7c70() const;
};

// FUNCTION: 009a7c70
int S::Wwise_FUN_009a7c70() const
{
    return f_8 - f_4;
}
