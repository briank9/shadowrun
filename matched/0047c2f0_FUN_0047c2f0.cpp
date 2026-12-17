// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x60];
    int f_60;
    char pad_64[0x8];
    int f_6c;
    int FUN_0047c2f0();
};

// FUNCTION: 0047c2f0
int S::FUN_0047c2f0()
{
    return f_6c + f_60;
}
