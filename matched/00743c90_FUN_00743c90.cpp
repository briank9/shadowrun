// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x41];
    char f_41;
    char FUN_00743c90();
};

// FUNCTION: 00743c90
char S::FUN_00743c90()
{
    return f_41;
}
