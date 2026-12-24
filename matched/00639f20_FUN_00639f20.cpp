// STATUS: MATCH (gen_clusters: F22)
// DOES: [Core] Removes one entry from a linked list and returns the next one.
// NAME: NetList_Erase_00639f20
// intrusive list erase(where): unlink the node (next at +0x74, prev at +0x78), free it through the game
// allocator (slot 0x10, MemTag 0x37 by value with a user copy ctor), --count (+0xf8), return It(next).
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8
struct Node {
    char pad_0[0x74];
    Node* next;                                        // +0x74
    Node* prev;                                        // +0x78
};
struct It { Node* p; It(Node* n) : p(n) {} };
struct L {
    char pad_0[0xf8];
    int count;                                         // +0xf8
    It erase(It where);
};

// FUNCTION: 00639f20
It L::erase(It where)
{
    Node* n = where.p;
    Node* next = n->next;
    Node* prev = n->prev;
    prev->next = next;
    next->prev = prev;
    Allocator* al = g_allocator;
    al->Free(n, MemTag(0x37));
    --count;
    return It(next);
}
