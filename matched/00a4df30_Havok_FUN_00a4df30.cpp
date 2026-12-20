// FLAGS: /O2 /Gy
inline char Lower(char c) {
    if (c >= 65 && c <= 90) return c + 32;
    return c;
}
// FUNCTION: 00a4df30
int CompareNIgnoreCase(const char* y, const char* x, int n) {
    for (int i = 0; ; ++i) {
        if ((y[i] != 0 || x[i] != 0) && i < n) {
            if (Lower(y[i]) < Lower(x[i])) return -1;
            if (Lower(y[i]) > Lower(x[i])) return 1;
            continue;
        }
        return 0;
    }
}
