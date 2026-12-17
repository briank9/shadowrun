// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xdc];
    int f_dc;
    int FUN_00736740();
};

// FUNCTION: 00736740
int S::FUN_00736740()
{
    return f_dc;
}
