// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xa864];
    char f_a864;
    char FUN_00630e20();
};

// FUNCTION: 00630e20
char S::FUN_00630e20()
{
    return f_a864;
}
