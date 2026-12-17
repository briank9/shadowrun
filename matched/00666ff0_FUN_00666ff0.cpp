// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x97f9];
    char f_97f9;
    char FUN_00666ff0();
};

// FUNCTION: 00666ff0
char S::FUN_00666ff0()
{
    return f_97f9;
}
