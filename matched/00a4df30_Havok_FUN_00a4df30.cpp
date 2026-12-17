// STATUS: 80.5% bounded ignore-case compare (sister CompareIgnoreCase shape); register/load order of n and y differ
// FLAGS: /O2 /Gy
inline char Lower(char c) {
    if (c >= 65 && c <= 90) return c + 32;
    return c;
}
// FUNCTION: 00a4df30
int CompareNIgnoreCase(const char* x, const char* y, int n) {
    for (int i = 0; ; ++i) {
        if (y[i] == 0 && x[i] == 0) return 0;
        if (i >= n) return 0;
        if (Lower(y[i]) < Lower(x[i])) return -1;
        if (Lower(y[i]) > Lower(x[i])) return 1;
    }
}
