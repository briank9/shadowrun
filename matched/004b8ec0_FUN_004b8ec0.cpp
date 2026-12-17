// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x60];
    int f_60;
    char pad_64[0x10];
    int f_74;
    int FUN_004b8ec0();
};

// FUNCTION: 004b8ec0
int S::FUN_004b8ec0()
{
    return f_74 + f_60;
}
