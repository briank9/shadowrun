// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4d9];
    char f_4d9;
    char FUN_00804250();
};

// FUNCTION: 00804250
char S::FUN_00804250()
{
    return f_4d9;
}
