// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x2d8];
    char f_2d8;
    char FUN_00764510();
};

// FUNCTION: 00764510
char S::FUN_00764510()
{
    return f_2d8;
}
