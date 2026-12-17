// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc8];
    int f_c8;
    int FUN_0063cb10();
};

// FUNCTION: 0063cb10
int S::FUN_0063cb10()
{
    return f_c8;
}
