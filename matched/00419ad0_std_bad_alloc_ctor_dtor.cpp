// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates an entry of a linked list from a value and its two neighbours.
// NAME: List_NewNode_00419ad0
// VS2005 std::list::_Buynode(next, prev, val) with the game allocator (Mem_AllocWithTlsHeap + throw bad_alloc).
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

typedef int Value;
struct Node {
    Node* next;
    Node* prev;
    Value val;
};

struct List {
    GameAlloc<Node> alnod;
    GameAlloc<Node*> alptr;
    GameAlloc<Value> alval;
    Node* Buynode(Node* next, Node* prev, const Value& val);
};

// FUNCTION: 00419ad0
Node* List::Buynode(Node* next, Node* prev, const Value& val)
{
    Node* p = alnod.allocate(1);
    int linkcnt = 0;
    try {
        alptr.construct(&p->next, next);
        ++linkcnt;
        alptr.construct(&p->prev, prev);
        ++linkcnt;
        alval.construct(&p->val, val);
    } catch (...) {
        throw;
    }
    return p;
}
