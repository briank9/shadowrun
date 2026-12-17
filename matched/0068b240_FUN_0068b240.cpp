// STATUS: 10.0% guessed refresh; the original calls 0x688f80 with 6 args and a pushed flag; not matched
struct Q4 {
    char pad0[0xf8c];
    int f8c;
    int f90;
    void Refresh(int a);
};
int __stdcall Q4_Make(int a, int b, int c, int d, int e, int f);

// FUNCTION: 0068b240
void Q4::Refresh(int a)
{
    int cur = f90;
    if (f8c != cur) {
        unsigned char z = 0;
        int r = Q4_Make(cur, cur, f8c, z, a, a);
        f90 = r;
    }
}
