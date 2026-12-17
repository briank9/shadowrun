// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x20];
    double f_20;
    double FUN_0077c7e0();
};

// FUNCTION: 0077c7e0
double S::FUN_0077c7e0()
{
    return f_20;
}
