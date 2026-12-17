// STATUS: MATCH (automatch: template vecsize2)
struct E { char b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    int Wwise_FUN_00996da0() const;
};

// FUNCTION: 00996da0
int S::Wwise_FUN_00996da0() const
{
    return f_8 - f_4;
}
