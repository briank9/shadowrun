// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xa60];
    char f_a60;
    char FUN_005f00c0();
};

// FUNCTION: 005f00c0
char S::FUN_005f00c0()
{
    return f_a60;
}
