// STATUS: MATCH (automatch: template vecsize2)
struct E { char b[16]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    int Wwise_FUN_0099c4c0() const;
};

// FUNCTION: 0099c4c0
int S::Wwise_FUN_0099c4c0() const
{
    return f_8 - f_4;
}
