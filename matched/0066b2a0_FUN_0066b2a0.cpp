// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4058];
    double f_4058;
    double FUN_0066b2a0();
};

// FUNCTION: 0066b2a0
double S::FUN_0066b2a0()
{
    return f_4058;
}
