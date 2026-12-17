// STATUS: MATCH (automatch: template vecsize)
struct E { char b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    char pad_8[0x4];
    E* f_c;
    unsigned int FUN_005c6710() const;
};

// FUNCTION: 005c6710
unsigned int S::FUN_005c6710() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
