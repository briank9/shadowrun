// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xda];
    char f_da;
    char FUN_00712090();
};

// FUNCTION: 00712090
char S::FUN_00712090()
{
    return f_da;
}
