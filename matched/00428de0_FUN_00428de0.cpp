// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xf7];
    char f_f7;
    char FUN_00428de0();
};

// FUNCTION: 00428de0
char S::FUN_00428de0()
{
    return f_f7;
}
