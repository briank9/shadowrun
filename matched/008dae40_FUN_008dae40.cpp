// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x60];
    double f_60;
    double FUN_008dae40();
};

// FUNCTION: 008dae40
double S::FUN_008dae40()
{
    return f_60;
}
