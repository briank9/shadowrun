// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc8];
    char f_c8;
    char FUN_005a4130();
};

// FUNCTION: 005a4130
char S::FUN_005a4130()
{
    return f_c8;
}
