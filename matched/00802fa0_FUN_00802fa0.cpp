// STATUS: MATCH (automatch: template vecsize)
struct S {
    char pad_0[0x1c8];
    int* f_1c8;
    int* f_1cc;
    unsigned int FUN_00802fa0() const;
};

// FUNCTION: 00802fa0
unsigned int S::FUN_00802fa0() const
{
    return f_1c8 == 0 ? 0 : f_1cc - f_1c8;
}
