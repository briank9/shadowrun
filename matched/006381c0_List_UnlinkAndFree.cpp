// STATUS: MATCH
// DOES: [Core] Removes one entry from a linked list and returns the next one.
// NAME: NetList_Erase_006381c0
struct MemTag {
    int id;
    MemTag(int v) : id(v) {}
    MemTag(const MemTag& o) : id(o.id) {}
};
struct Allocator {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_alloc;
struct Node { char pad[0x58]; Node* next; Node* prev; };
struct List { char pad[0xc0]; int count; Node** erase(Node** out, Node* node); };
// FUNCTION: 006381c0
Node** List::erase(Node** out, Node* node) {
    Node* n = node->next;
    Node* p = node->prev;
    p->next = n;
    n->prev = p;
    Allocator* a = g_alloc;
    MemTag t(0x18);
    a->Free(node, t);
    --count;
    *out = n;
    return out;
}
