// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates one entry of 112 bytes for a linked list.
// NAME: ListNode70_Create_008e2b30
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
    template<class U> static void construct(U* p, const U& v) { new ((void*)p) U(v); }
};

struct Value { char pad[0x68]; void Init(const Value&); };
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

// FUNCTION: 008e2b30
Node* List::Buynode(Node* next, Node* prev, const Value& val)
{
    Node* p = alnod.allocate(1);
    alptr.construct(&p->next, next);
    alptr.construct(&p->prev, prev);
    Value* slot = &p->val;
    if (slot)
        slot->Init(val);
    return p;
}
