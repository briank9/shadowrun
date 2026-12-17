// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x480];
    double f_480;
    double FUN_005f75d0();
};

// FUNCTION: 005f75d0
double S::FUN_005f75d0()
{
    return f_480;
}
