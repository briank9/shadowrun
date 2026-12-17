// STATUS: 75.0% partial (compiler cannot reach the original shape yet)
// FUNCTION: 00667a80
struct S {
    int f_0;
    void FUN_00667a80(int* out);
};
void S::FUN_00667a80(int* out)
{
    int* p = (int*)f_0;
    int v = p[1];
    *out = v;
    f_0 = v;
}
