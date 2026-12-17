// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x95];
    char f_95;
    char FUN_00652e60();
};

// FUNCTION: 00652e60
char S::FUN_00652e60()
{
    return f_95;
}
