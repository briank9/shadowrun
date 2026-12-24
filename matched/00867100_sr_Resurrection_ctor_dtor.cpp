// STATUS: MATCH
// DOES: [Magic] Destroys the resurrection magic.
// NAME: sr::Resurrection::~Resurrection
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();
struct Node { Node* next; Node* prev; void* data; };
struct List {
    int size;
    Node* head;
    void Clear() throw();
    ~List() {
        Clear();
        Free(head, g_allocator);
        head = 0;
    }
};
namespace sr {
struct Base {
    char pad[0xd4];
    virtual ~Base() throw();
};
struct Resurrection : Base {
    List items;
    virtual ~Resurrection() throw();
};

// FUNCTION: 00867100
Resurrection::~Resurrection() throw() {
    for (Node* it = items.head->next; it != items.head;) {
        void* p = it->data;
        it = it->next;
        Free(p, g_allocator);
    }
    items.Clear();
}
}
