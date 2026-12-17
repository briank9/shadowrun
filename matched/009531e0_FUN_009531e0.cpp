// STATUS: MATCH (automatch: template vecsize)
struct S {
    char pad_0[0xe8];
    int* f_e8;
    int* f_ec;
    unsigned int FUN_009531e0() const;
};

// FUNCTION: 009531e0
unsigned int S::FUN_009531e0() const
{
    return f_e8 == 0 ? 0 : f_ec - f_e8;
}
