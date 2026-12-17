// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1e8];
    double f_1e8;
    double FUN_009591a0();
};

// FUNCTION: 009591a0
double S::FUN_009591a0()
{
    return f_1e8;
}
