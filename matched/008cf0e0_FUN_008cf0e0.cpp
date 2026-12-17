// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3eb];
    char f_3eb;
    char FUN_008cf0e0();
};

// FUNCTION: 008cf0e0
char S::FUN_008cf0e0()
{
    return f_3eb;
}
