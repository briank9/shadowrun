// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x50];
    int f_50;
    int FUN_00652dc0();
};

// FUNCTION: 00652dc0
int S::FUN_00652dc0()
{
    return f_50;
}
