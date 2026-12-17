// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x60];
    int f_60;
    char pad_64[0xc];
    int f_70;
    int FUN_004b8eb0();
};

// FUNCTION: 004b8eb0
int S::FUN_004b8eb0()
{
    return f_70 + f_60;
}
