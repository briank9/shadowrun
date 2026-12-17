// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x181];
    char f_181;
    char FUN_0068cba0();
};

// FUNCTION: 0068cba0
char S::FUN_0068cba0()
{
    return f_181;
}
