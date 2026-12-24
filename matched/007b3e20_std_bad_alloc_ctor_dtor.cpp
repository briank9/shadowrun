// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Allocates the empty end marker of a linked list with 192-byte nodes.
// NAME: List192_NewHead_007b3e20
// VS2005 std::list::_Buynode() (head node) with the game allocator (Mem_AllocWithTlsHeap + throw bad_alloc).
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

struct Value { char a[0xc0 - 8]; };
struct Node {
    Node* next;
    Node* prev;
    Value val;
};

struct List {
    GameAlloc<Node> alnod;
    GameAlloc<Node*> alptr;
    Node* Buynode();
};

// FUNCTION: 007b3e20
Node* List::Buynode()
{
    Node* p = alnod.allocate(1);
    int linkcnt = 0;
    try {
        alptr.construct(&p->next, p);
        ++linkcnt;
        alptr.construct(&p->prev, p);
    } catch (...) {
        throw;
    }
    return p;
}
