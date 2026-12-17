// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x35];
    char f_35;
    char FUN_004031e0();
};

// FUNCTION: 004031e0
char S::FUN_004031e0()
{
    return f_35;
}
