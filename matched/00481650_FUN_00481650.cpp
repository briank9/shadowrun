// STATUS: MATCH (automatch: template vecsize)
struct E { char b[16]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    unsigned int FUN_00481650() const;
};

// FUNCTION: 00481650
unsigned int S::FUN_00481650() const
{
    return f_4 == 0 ? 0 : f_8 - f_4;
}
