// STATUS: 28.7% table predicate; struct copy and zero-compare register order differ
struct Ent { int a; int b; };
extern Ent g_tbl2[];
struct Node {
    char pad_0[0x1b8];
    unsigned char flag;
};
struct Ctx {
    char pad_0[0x2e0];
    int key;
    int Pred();
};

// FUNCTION: 007c4c90
int Ctx::Pred() {
    volatile Ent e = g_tbl2[key & 0xffff];
    int a = 0;
    int b = 0;
    Node* n = (Node*)e.b;
    if (e.b == key && a == b && n && n->flag != a)
        return 1;
    return 0;
}
