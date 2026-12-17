// STATUS: MATCH (automatch: template vecsize2)
struct E { char b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    int Wwise_FUN_009b70a0() const;
};

// FUNCTION: 009b70a0
int S::Wwise_FUN_009b70a0() const
{
    return f_8 - f_4;
}
