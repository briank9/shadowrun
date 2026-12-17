// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3ea];
    char f_3ea;
    char FUN_008cf0c0();
};

// FUNCTION: 008cf0c0
char S::FUN_008cf0c0()
{
    return f_3ea;
}
