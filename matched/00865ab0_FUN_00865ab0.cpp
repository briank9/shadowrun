// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x904];
    char f_904;
    char FUN_00865ab0();
};

// FUNCTION: 00865ab0
char S::FUN_00865ab0()
{
    return f_904;
}
