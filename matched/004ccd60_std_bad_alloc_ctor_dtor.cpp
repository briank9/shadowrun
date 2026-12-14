// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
extern void* g_heap;
struct __declspec(align(8)) Value {
    int a, b, c, d;
};
struct Node {
    Node *left, *parent, *right;
    Value value;
    char color, nil;
};
struct Tree {
    Node* newNode(Node*, Node*, Node*, const Value&, char);
};

// FUNCTION: 004ccd60
Node* Tree::newNode(Node* left, Node* parent, Node* right, const Value& v, char color) {
    Node* node = (Node*)Mem_AllocWithTlsHeap(sizeof(Node), g_heap);
    if (!node) throw std::bad_alloc();
    node->left = left;
    node->parent = parent;
    node->right = right;
    node->value.a = v.a;
    node->value.b = v.b;
    node->value.c = v.c;
    node->value.d = v.d;
    node->color = color;
    node->nil = 0;
    return node;
}
