// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x10];
    char f_10;
    char FUN_00531020();
};

// FUNCTION: 00531020
char S::FUN_00531020()
{
    return f_10;
}
