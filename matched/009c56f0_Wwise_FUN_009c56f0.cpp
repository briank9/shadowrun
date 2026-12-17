// STATUS: MATCH (automatch: template vecsize2)
struct E { char b[8]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* f_c;
    int Wwise_FUN_009c56f0() const;
};

// FUNCTION: 009c56f0
int S::Wwise_FUN_009c56f0() const
{
    return f_c - f_8;
}
