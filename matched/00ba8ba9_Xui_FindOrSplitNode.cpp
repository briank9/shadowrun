// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Finds the smallest free texture part that is wide enough for a letter and splits it when it is larger.
// NAME: XuiFont_AllocBlock
struct Node {
    int owner_0;
    int pad_4;
    Node* prev_8;
    Node* next_c;
    int pad_10[2];
    Node* link_18;
    int pad_1c;
    unsigned short a_20;
    unsigned short b_22;
    unsigned short size_24;
    unsigned short c_26;
    Node* Prev() const { return prev_8; }
};

static __forceinline void LinkBefore(Node* n, Node* at)
{
    n->next_c = at;
    n->prev_8 = at->prev_8;
    at->prev_8 = n;
    if (n->prev_8 != 0)
        at->prev_8->prev_8->next_c = n;
}

struct NodePool {
    void Acquire(Node** out);
};
extern NodePool g_nodePool;

struct Mgr {
    char pad[0xd4];
    Node* head_d4;
    void Unlink(Node* n);
    void InsertAfter(Node* n, int owner);
    Node* FindOrSplit(unsigned short sz);
};

// FUNCTION: 00ba8ba9
Node* Mgr::FindOrSplit(unsigned short sz)
{
    Node* n = head_d4;
    Node* best = 0;
    if (n != 0) {
        do {
            unsigned short s = n->size_24;
            if (s == sz) {
                Unlink(n);
                return n;
            }
            if (s > sz && (best == 0 || s < best->size_24))
                best = n;
            n = n->link_18;
        } while (n != 0);
        if (best != 0) {
            Node* nn;
            g_nodePool.Acquire(&nn);
            n = nn;
            if (n != 0) {
                n->a_20 = best->a_20;
                n->b_22 = best->b_22;
                n->size_24 = sz;
                n->c_26 = best->c_26;
                best->a_20 += sz;
                best->size_24 -= sz;
                LinkBefore(n, best);
                InsertAfter(n, best->owner_0);
                return n;
            }
        }
    }
    return 0;
}
