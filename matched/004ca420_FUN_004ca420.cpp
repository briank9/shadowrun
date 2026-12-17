// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x40];
    double f_40;
    double FUN_004ca420();
};

// FUNCTION: 004ca420
double S::FUN_004ca420()
{
    return f_40;
}
