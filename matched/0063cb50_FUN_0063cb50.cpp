// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x10];
    char f_10;
    char FUN_0063cb50();
};

// FUNCTION: 0063cb50
char S::FUN_0063cb50()
{
    return f_10;
}
