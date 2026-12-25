// STATUS: MATCH
// DOES: [Debug] Creates a log source and adds it to the list of all log sources (thread safe).
typedef long (__stdcall* CasFn)(long volatile* dest, long exchange, long comparand);
extern CasFn g_casfn;
extern long g_lfl_head;

struct Node {
    char pad_0[8];
    long next;
    void Init(int a, int b);
    Node* Push(int a, int b);
};

// FUNCTION: 00473140
Node* Node::Push(int a, int b) {
    Init(a, b);
    CasFn f = g_casfn;
    long r;
    do {
        long h = g_lfl_head;
        next = h;
        r = f(&g_lfl_head, (long)this, h);
    } while (r != next);
    return this;
}
