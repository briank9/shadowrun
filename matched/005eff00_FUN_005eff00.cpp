// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1cc];
    char f_1cc;
    char FUN_005eff00();
};

// FUNCTION: 005eff00
char S::FUN_005eff00()
{
    return f_1cc;
}
