// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x400];
    char f_400;
    char FUN_00902830();
};

// FUNCTION: 00902830
char S::FUN_00902830()
{
    return f_400;
}
