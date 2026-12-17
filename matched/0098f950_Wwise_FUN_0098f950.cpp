// STATUS: 69.6% partial (cl 13.10.3077, /O2 /Gy /EHsc /c /nologo; was 29.5%)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /c /nologo
extern int g_98f950_result;
int F9899f6_98f950(double x);
struct Q98f950 {
    char pad_0[0x78];
    int f78;              // +0x78
    void Fn98f950();
};

// FUNCTION: 0098f950
void Q98f950::Fn98f950() {
    int n = ++f78;
    double d = (double)n;
    if (n < 0) d = d + 4294967296.0;
    d = d * 1.0;
    g_98f950_result = F9899f6_98f950(d);
}
