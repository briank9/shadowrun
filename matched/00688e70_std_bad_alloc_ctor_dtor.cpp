// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates an entry of a sorted tree with a given value.
// NAME: Tree_NewNode_00688e70
#include <new>

struct Value {
    unsigned __int64 data[13];
    void copy(const Value&);
};
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    Value value;
    unsigned char color;
    bool sentinel;
};
extern void* g_heap;
extern void* __stdcall allocate(unsigned, void*);

// FUNCTION: 00688e70
Node* __stdcall createNode(Node* left, Node* parent, Node* right,
                           const Value& value, unsigned char color)
{
    Node* p = (Node*)allocate(sizeof(Node), g_heap);
    if (!p)
        throw std::bad_alloc();
    p->left = left;
    p->parent = parent;
    p->right = right;
    p->value.copy(value);
    p->color = color;
    p->sentinel = false;
    return p;
}
