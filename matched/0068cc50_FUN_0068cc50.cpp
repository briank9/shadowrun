// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x150];
    char f_150;
    char FUN_0068cc50();
};

// FUNCTION: 0068cc50
char S::FUN_0068cc50()
{
    return f_150;
}
