// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x2e1];
    char f_2e1;
    char FUN_0068c9d0();
};

// FUNCTION: 0068c9d0
char S::FUN_0068c9d0()
{
    return f_2e1;
}
