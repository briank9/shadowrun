// STATUS: MATCH (automatch: template vecsize)
struct E { char b[16]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    unsigned int FUN_005d3ba0() const;
};

// FUNCTION: 005d3ba0
unsigned int S::FUN_005d3ba0() const
{
    return f_4 == 0 ? 0 : f_8 - f_4;
}
