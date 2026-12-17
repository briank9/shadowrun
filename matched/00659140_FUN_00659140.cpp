// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x10];
    char f_10;
    char FUN_00659140();
};

// FUNCTION: 00659140
char S::FUN_00659140()
{
    return f_10;
}
