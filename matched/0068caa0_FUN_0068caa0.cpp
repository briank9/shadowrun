// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xbc];
    char f_bc;
    char FUN_0068caa0();
};

// FUNCTION: 0068caa0
char S::FUN_0068caa0()
{
    return f_bc;
}
