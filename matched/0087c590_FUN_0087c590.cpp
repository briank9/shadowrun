// STATUS: MATCH (automatch: template vecsize)
struct S {
    char pad_0[0x4];
    int* f_4;
    char pad_8[0x4];
    int* f_c;
    unsigned int FUN_0087c590() const;
};

// FUNCTION: 0087c590
unsigned int S::FUN_0087c590() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
