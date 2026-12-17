// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x48];
    char f_48;
    char FUN_0063c690();
};

// FUNCTION: 0063c690
char S::FUN_0063c690()
{
    return f_48;
}
