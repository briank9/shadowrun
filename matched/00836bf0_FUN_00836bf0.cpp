// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x20];
    double f_20;
    double FUN_00836bf0();
};

// FUNCTION: 00836bf0
double S::FUN_00836bf0()
{
    return f_20;
}
