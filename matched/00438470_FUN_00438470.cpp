// STATUS: MATCH (automatch: template vecsize)
struct S {
    char pad_0[0x4];
    int* f_4;
    char pad_8[0x4];
    int* f_c;
    unsigned int FUN_00438470() const;
};

// FUNCTION: 00438470
unsigned int S::FUN_00438470() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
