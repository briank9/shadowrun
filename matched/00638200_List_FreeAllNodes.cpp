// STATUS: MATCH
// DOES: [Core] Removes all entries from a linked list.
// NAME: NetList_Clear_00638200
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
struct List {
    char pad[0x58];
    Node* head;
    int m5c;
    char sentinel[0x60];
    int count;
    void clear();
};
// FUNCTION: 00638200
void List::clear() {
    Node* cur = head;
    Node* end = (Node*)sentinel;
    while (cur != end) {
        Node* p = cur->prev;
        Node* n = cur->next;
        p->next = n;
        n->prev = p;
        Allocator* a = g_alloc;
        a->Free(cur, MemTag(0x18));
        --count;
        cur = n;
    }
}
