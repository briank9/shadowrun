// STATUS: 75.0% partial (compiler cannot reach the original shape yet)
// FUNCTION: 009bc0f0
struct R { int a; int b; };
struct S {
    int f_0;
    void FUN_009bc0f0(R* out);
};
void S::FUN_009bc0f0(R* out)
{
    R tmp = {f_0, 0};
    *out = tmp;
}
