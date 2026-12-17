// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x97f8];
    char f_97f8;
    char FUN_006591c0();
};

// FUNCTION: 006591c0
char S::FUN_006591c0()
{
    return f_97f8;
}
