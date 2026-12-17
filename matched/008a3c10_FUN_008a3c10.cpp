// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x280];
    double f_280;
    double FUN_008a3c10();
};

// FUNCTION: 008a3c10
double S::FUN_008a3c10()
{
    return f_280;
}
