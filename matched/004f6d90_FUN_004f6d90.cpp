// FUNCTION: 0x004f6d90
// STATUS: PARTIAL (56.0%)
struct Node {
    Node* left;
    Node* parent;
};
struct Map {
    int pad0;
    Node* m_head;
    Node* BuyNode(Node* next, Node* prev, void* const* val);
    void IncSize(int n);
};
extern Map* g_map;
struct Entry {
    void* m_ptr;
    unsigned char m_a;
    unsigned char m_b;
    Entry(void* ptr, unsigned char a, unsigned char b);
};
Entry::Entry(void* ptr, unsigned char a, unsigned char b)
    : m_ptr(ptr), m_a(a), m_b(b) {
    Map* m = g_map;
    Node* head = m->m_head;
    void* self = this;
    Node* node = m->BuyNode(head, head->parent, &self);
    m->IncSize(1);
    head->parent = node;
    node->parent->left = node;
}
