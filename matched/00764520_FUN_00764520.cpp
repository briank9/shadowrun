// FUNCTION: 0x00764520
// FLAGS: /O2 /Gy /EHsc /MD

struct Obj {
    void helper(int z, int a, int b, int c, int d, int e, int f, double g, double h, double i, double j, int k, int l);
    void call(int a, int b, int c, int d, double e, double f);
};

void Obj::call(int a, int b, int c, int d, double e, double f)
{
    helper(0, a, b, c, d, d, d, 0.0, 0.0, f, e, 1, 1);
}
