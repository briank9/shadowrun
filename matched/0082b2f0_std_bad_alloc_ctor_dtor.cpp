// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Allocates an entry of a sorted tree that holds a text and a number.
// NAME: TreeNode_CreateText_0082b2f0
// VS2005 std::_Tree::_Buynode(l, p, r, val, color) with the game allocator; value_type = pair<refcounted WString, int>.
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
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

struct WString {
    wchar_t* p;
    WString(const WString& o) : p(o.p) { if (p != 0) InterlockedIncrement((long volatile*)((char*)p - 4)); }
};

struct Value { WString first; int second; };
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

// FUNCTION: 0082b2f0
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
