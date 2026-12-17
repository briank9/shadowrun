// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x488];
    double f_488;
    double FUN_005bd910();
};

// FUNCTION: 005bd910
double S::FUN_005bd910()
{
    return f_488;
}
