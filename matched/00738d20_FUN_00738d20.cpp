// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x90];
    int f_90;
    int FUN_00738d20();
};

// FUNCTION: 00738d20
int S::FUN_00738d20()
{
    return f_90;
}
