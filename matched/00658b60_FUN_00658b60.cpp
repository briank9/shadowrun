// STATUS: 75.0% partial (compiler cannot reach the original shape yet)
struct S {
    int f_0;
    void FUN_00658b60(int* out);
};

// FUNCTION: 00658b60
void S::FUN_00658b60(int* out)
{
    int* p = (int*)f_0;
    int v = p[1];
    *out = v;
    f_0 = v;
}
