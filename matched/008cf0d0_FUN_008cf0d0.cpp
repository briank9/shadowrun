// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3ec];
    char f_3ec;
    char FUN_008cf0d0();
};

// FUNCTION: 008cf0d0
char S::FUN_008cf0d0()
{
    return f_3ec;
}
