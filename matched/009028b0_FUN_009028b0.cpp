// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc4];
    char f_c4;
    char FUN_009028b0();
};

// FUNCTION: 009028b0
char S::FUN_009028b0()
{
    return f_c4;
}
