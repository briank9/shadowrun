// STATUS: MATCH
// FUNCTION: 0x0099bf60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a pair of values to the start of a global list (0x1106ed0); returns 1, or 2 when there is no room.
// NAME: Wwise::Renderer_AddPair_0099bf60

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
