// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1e0];
    double f_1e0;
    double FUN_00770a50();
};

// FUNCTION: 00770a50
double S::FUN_00770a50()
{
    return f_1e0;
}
