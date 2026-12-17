// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3fd];
    char f_3fd;
    char FUN_00818940();
};

// FUNCTION: 00818940
char S::FUN_00818940()
{
    return f_3fd;
}
