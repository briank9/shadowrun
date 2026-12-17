// STATUS: 68.8% partial (compiler cannot reach the original shape yet)
// FUNCTION: 006f51c0
struct S {
    int f_0;
    void FUN_006f51c0(int* out, int n);
};
void S::FUN_006f51c0(int* out, int n)
{
    int v = f_0;
    *out = v;
    f_0 = v + 8;
}
