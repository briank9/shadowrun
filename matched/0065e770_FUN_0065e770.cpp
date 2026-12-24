// STATUS: MATCH
// DOES: [Network] Removes a user from a list by the LIVE id.
// NAME: UserList_Remove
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
struct Node { char pad[0x54]; Node* prev; Node* next; };
struct List {
    char pad[0xc0];
    int count;
    Node** find(Node** out, int key);
    void eraseByKey(int key);
};
// FUNCTION: 0065e770
void List::eraseByKey(int key) {
    Node* tmp;
    Node* node = *find(&tmp, key);
    Node* n = node->next;
    Node* p = node->prev;
    n->prev = p;
    p->next = n;
    Allocator* a = g_alloc;
    a->Free(node, MemTag(0x37));
    --count;
}
