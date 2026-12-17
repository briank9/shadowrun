// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xab010];
    char f_ab010;
    char FUN_00630e70();
};

// FUNCTION: 00630e70
char S::FUN_00630e70()
{
    return f_ab010;
}
