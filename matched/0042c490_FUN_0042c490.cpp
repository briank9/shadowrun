// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1b1];
    char f_1b1;
    char FUN_0042c490();
};

// FUNCTION: 0042c490
char S::FUN_0042c490()
{
    return f_1b1;
}
