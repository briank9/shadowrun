// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x60];
    int f_60;
    char pad_64[0x4];
    int f_68;
    int FUN_0047c2e0();
};

// FUNCTION: 0047c2e0
int S::FUN_0047c2e0()
{
    return f_68 + f_60;
}
