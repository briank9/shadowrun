// STATUS: MATCH (automatch: template vecsize)
struct E { char b[32]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    unsigned int FUN_0089f850() const;
};

// FUNCTION: 0089f850
unsigned int S::FUN_0089f850() const
{
    return f_4 == 0 ? 0 : f_8 - f_4;
}
