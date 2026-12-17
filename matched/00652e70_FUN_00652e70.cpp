// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x90];
    int f_90;
    int FUN_00652e70();
};

// FUNCTION: 00652e70
int S::FUN_00652e70()
{
    return f_90;
}
