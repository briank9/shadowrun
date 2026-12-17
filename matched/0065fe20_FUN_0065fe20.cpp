// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xd60];
    char f_d60;
    char FUN_0065fe20();
};

// FUNCTION: 0065fe20
char S::FUN_0065fe20()
{
    return f_d60;
}
