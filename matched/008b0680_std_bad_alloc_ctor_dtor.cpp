// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Camera] Creates the empty head entry of the tree, for camera shots sorted by name.
// NAME: CameraShotTree_CreateHead
// VS2005 std::_Tree::_Buynode() (head node) with the game allocator (Mem_AllocWithTlsHeap + throw bad_alloc).
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

template<class T> struct GameAlloc {
    T* allocate(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
        if (p == 0) throw std::bad_alloc();
        return (T*)p;
    }
    template<class U> void construct(U* p, const U& v) { new ((void*)p) U(v); }
};

struct Value { char a[0x14 - 0xc]; };
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    Value val;
    char color;
    char isnil;
    char pad[0x18 - 0x14 - 2];
};

struct Tree {
    GameAlloc<Node> alnod;
    GameAlloc<Node*> alptr;
    Node* Buynode();
};

// FUNCTION: 008b0680
Node* Tree::Buynode()
{
    Node* w = alnod.allocate(1);
    int linkcnt = 0;
    try {
        alptr.construct(&w->left, (Node*)0);
        ++linkcnt;
        alptr.construct(&w->parent, (Node*)0);
        ++linkcnt;
        alptr.construct(&w->right, (Node*)0);
    } catch (...) {
        throw;
    }
    w->color = 1;
    w->isnil = 0;
    return w;
}
