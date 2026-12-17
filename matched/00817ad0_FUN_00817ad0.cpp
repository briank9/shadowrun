// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4da];
    char f_4da;
    char FUN_00817ad0();
};

// FUNCTION: 00817ad0
char S::FUN_00817ad0()
{
    return f_4da;
}
