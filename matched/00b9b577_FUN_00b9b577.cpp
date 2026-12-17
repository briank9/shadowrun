// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xac];
    int f_ac;
    int FUN_00b9b577();
};

// FUNCTION: 00b9b577
int S::FUN_00b9b577()
{
    return f_ac;
}
