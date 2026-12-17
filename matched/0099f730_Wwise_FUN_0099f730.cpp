// STATUS: MATCH (automatch: template vecsize2)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* f_8;
    int Wwise_FUN_0099f730() const;
};

// FUNCTION: 0099f730
int S::Wwise_FUN_0099f730() const
{
    return f_8 - f_4;
}
