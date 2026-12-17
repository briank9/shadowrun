// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x5];
    char f_5;
    char FUN_00b99905();
};

// FUNCTION: 00b99905
char S::FUN_00b99905()
{
    return f_5;
}
