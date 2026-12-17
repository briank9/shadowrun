// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x5a];
    char f_5a;
    char FUN_007cd930();
};

// FUNCTION: 007cd930
char S::FUN_007cd930()
{
    return f_5a;
}
