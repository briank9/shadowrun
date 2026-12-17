// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x6a];
    char f_6a;
    char FUN_007aa900();
};

// FUNCTION: 007aa900
char S::FUN_007aa900()
{
    return f_6a;
}
