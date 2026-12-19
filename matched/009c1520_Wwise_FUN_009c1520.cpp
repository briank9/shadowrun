// STATUS: 50%
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
// FUNCTION: 0x009c1520

double __cdecl EvalPow_009c1520(double x) {
    double z = x;
    x = 1.0;
    unsigned int n = 2;
    for (;;) {
        if (n & 1) x *= z;
        n >>= 1;
        if (n == 0) break;
        z *= z;
    }
    return x;
}
