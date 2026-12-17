// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x170];
    char f_170;
    char FUN_00445710();
};

// FUNCTION: 00445710
char S::FUN_00445710()
{
    return f_170;
}
