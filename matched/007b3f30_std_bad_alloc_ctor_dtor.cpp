// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a node with its contents for a linked list with 192-byte nodes.
// NAME: List192_NewNodeWithValue_007b3f30
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct Value {
    char data[0xb8];
    Value(const Value&) throw();
};
struct Node {
    Node* next;
    Node* prev;
    Value value;
};
struct List {
    Node* BuyNode(Node*, Node*, const Value&);
};

// FUNCTION: 007b3f30
Node* List::BuyNode(Node* next, Node* prev, const Value& value) {
    Node* node = static_cast<Node*>(Mem_AllocWithTlsHeap(sizeof(Node), g_heap));
    if (!node) throw std::bad_alloc();
    new (&node->next) Node*(next);
    new (&node->prev) Node*(prev);
    new (&node->value) Value(value);
    return node;
}
