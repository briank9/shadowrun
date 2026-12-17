// STATUS: 31.2% pow-by-squaring: spill of base and 1.0 constant handling differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0074bf00
double FUN_0074bf00(double x, int n) {
    unsigned int m = n < 0 ? -n : n;
    double one = 1.0;
    double r = one;
    double b = x;
    for (;;) {
        if (m & 1) r = r * b;
        m >>= 1;
        if (m == 0) break;
        b = b * b;
    }
    if (n < 0) return one / r;
    return r;
}
