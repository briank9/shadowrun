// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x84];
    char f_84;
    char FUN_00738e30();
};

// FUNCTION: 00738e30
char S::FUN_00738e30()
{
    return f_84;
}
