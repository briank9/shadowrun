// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x6];
    short f_6;
    int FUN_00883100();
};

// FUNCTION: 00883100
int S::FUN_00883100()
{
    return f_6;
}
