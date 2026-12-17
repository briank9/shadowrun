// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x83];
    char f_83;
    char FUN_00738e20();
};

// FUNCTION: 00738e20
char S::FUN_00738e20()
{
    return f_83;
}
