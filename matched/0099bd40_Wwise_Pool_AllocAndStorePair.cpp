// STATUS: MATCH
// FUNCTION: 0x0099bd40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a pair of values to the end of a global list (0x1106e90); returns 1, or 2 when there is no room.
// NAME: Wwise::Renderer_AddCommandPair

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
