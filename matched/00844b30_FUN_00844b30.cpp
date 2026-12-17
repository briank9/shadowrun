// STATUS: MATCH (automatch: template vecsize)
struct E { char b[16]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    char pad_8[0x4];
    E* f_c;
    unsigned int FUN_00844b30() const;
};

// FUNCTION: 00844b30
unsigned int S::FUN_00844b30() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
