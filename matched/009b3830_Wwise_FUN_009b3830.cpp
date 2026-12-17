// STATUS: 75.0% partial (compiler cannot reach the original shape yet)
// FUNCTION: 009b3830
struct R { int a; int b; };
struct S {
    int f_0;
    void FUN_009b3830(R* out);
};
void S::FUN_009b3830(R* out)
{
    R tmp = {f_0, 0};
    *out = tmp;
}
