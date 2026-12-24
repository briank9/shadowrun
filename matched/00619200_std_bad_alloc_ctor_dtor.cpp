// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates an entry of a sorted tree with a given value.
// NAME: Tree_NewNode_00619200
// VS2005 std::_Tree::_Buynode(l, p, r, val, color) with the game allocator, value_type of 3 ints aligned 8.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

template<class T> struct GameAlloc {
    T* allocate(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
        if (p == 0) throw std::bad_alloc();
        return (T*)p;
    }
    void deallocate(T* p, unsigned int n);
};

struct __declspec(align(8)) Value { int a; int b; int c; Value(const Value& o) : a(o.a), b(o.b), c(o.c) {} };
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    Value val;
    char color;
    char isnil;
    Node(Node* l, Node* p, Node* r, const Value& v, char c)
        : left(l), parent(p), right(r), val(v), color(c), isnil(false) {}
};

struct Tree {
    GameAlloc<Node> alnod;
    Node* Buynode(Node* l, Node* p, Node* r, const Value& v, char c);
};

// FUNCTION: 00619200
Node* Tree::Buynode(Node* l, Node* p, Node* r, const Value& v, char c)
{
    Node* w = alnod.allocate(1);
    try {
        new (w) Node(l, p, r, v, c);
    } catch (...) {
        alnod.deallocate(w, 1);
        throw;
    }
    return w;
}
