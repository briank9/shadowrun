// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x168];
    char f_168;
    char FUN_0068c9e0();
};

// FUNCTION: 0068c9e0
char S::FUN_0068c9e0()
{
    return f_168;
}
