// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xd4];
    int f_d4;
    int FUN_00736720();
};

// FUNCTION: 00736720
int S::FUN_00736720()
{
    return f_d4;
}
