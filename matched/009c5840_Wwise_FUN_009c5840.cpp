// STATUS: MATCH (automatch: template vecsize2)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* f_c;
    int Wwise_FUN_009c5840() const;
};

// FUNCTION: 009c5840
int S::Wwise_FUN_009c5840() const
{
    return f_c - f_8;
}
