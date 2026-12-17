// STATUS: MATCH (automatch: template vecsize)
struct E { char b[32]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    char pad_8[0x4];
    E* f_c;
    unsigned int FUN_004db050() const;
};

// FUNCTION: 004db050
unsigned int S::FUN_004db050() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
