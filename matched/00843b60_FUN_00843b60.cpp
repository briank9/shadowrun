// STATUS: MATCH
struct S {
    char pad_0[0x7c];
    double* f_7c;
    double FUN_00843b60(int i);
};
// FUNCTION: 00843b60
double S::FUN_00843b60(int i)
{
    return f_7c[i];
}
