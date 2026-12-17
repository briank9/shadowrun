// STATUS: MATCH (automatch: template vecsize2)
struct S {
    char pad_0[0x14];
    int* f_14;
    int* f_18;
    int Wwise_FUN_009a7eb0() const;
};

// FUNCTION: 009a7eb0
int S::Wwise_FUN_009a7eb0() const
{
    return f_18 - f_14;
}
