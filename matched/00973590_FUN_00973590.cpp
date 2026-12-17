// STATUS: 68.8% partial (compiler cannot reach the original shape yet)
// FUNCTION: 00973590
struct S {
    int f_0;
    void FUN_00973590(int* out, int n);
};
void S::FUN_00973590(int* out, int n)
{
    int v = f_0;
    *out = v;
    f_0 = v + 4;
}
