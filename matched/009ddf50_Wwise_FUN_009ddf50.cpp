// STATUS: MATCH (automatch: template vecsize2)
struct E { char b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    int Wwise_FUN_009ddf50() const;
};

// FUNCTION: 009ddf50
int S::Wwise_FUN_009ddf50() const
{
    return f_8 - f_4;
}
