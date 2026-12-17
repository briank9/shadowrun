// FUNCTION: 0x0099bd40
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node { int a, b; };
struct Pool {
    Node* Alloc();
};
extern Pool g_pool;
int AllocAndStore(int a, int b) {
    int res = 2;
    Node* n = g_pool.Alloc();
    if (n) {
        n->a = a;
        n->b = b;
        res = 1;
    }
    return res;
}
