// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xe00];
    int f_e00;
    int FUN_0063c790();
};

// FUNCTION: 0063c790
int S::FUN_0063c790()
{
    return f_e00;
}
