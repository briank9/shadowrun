// FUNCTION: 0x0099bf60
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Pair {
    int a, b;
    Pair(int x, int y) : a(x), b(y) {}
};
struct Pool {
    void* Lookup(Pair*);
};
extern Pool g_pool;
int CheckContains(int a, int b) {
    Pair p(a, b);
    return g_pool.Lookup(&p) ? 1 : 2;
}
