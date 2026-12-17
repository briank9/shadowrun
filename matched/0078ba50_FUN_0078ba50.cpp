// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc];
    char f_c;
    char FUN_0078ba50();
};

// FUNCTION: 0078ba50
char S::FUN_0078ba50()
{
    return f_c;
}
