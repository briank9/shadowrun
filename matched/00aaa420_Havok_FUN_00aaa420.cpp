// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
struct Pool {
    char* base;
    int idx;
    char* Take(int n);
};

// FUNCTION: 00aaa420
char* Pool::Take(int n) {
    int old = idx;
    idx = old + n;
    return base + old * 32;
}
