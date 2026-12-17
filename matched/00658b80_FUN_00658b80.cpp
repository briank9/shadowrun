// STATUS: 75.0% partial (compiler cannot reach the original shape yet)
// FUNCTION: 00658b80
struct S {
    int f_0;
    void FUN_00658b80(int* out);
};
void S::FUN_00658b80(int* out)
{
    int* p = (int*)f_0;
    int v = p[2];
    *out = v;
    f_0 = v;
}
