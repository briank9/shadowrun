// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x20];
    char f_20;
    char FUN_005256c0();
};

// FUNCTION: 005256c0
char S::FUN_005256c0()
{
    return f_20;
}
