// STATUS: MATCH (automatch: template vecsize)
struct E { char b[16]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    char pad_8[0x4];
    E* f_c;
    unsigned int FUN_008b8f50() const;
};

// FUNCTION: 008b8f50
unsigned int S::FUN_008b8f50() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
