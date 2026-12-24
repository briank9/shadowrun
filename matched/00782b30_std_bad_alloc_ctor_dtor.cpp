// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates an entry for a list of amounts, each with the identity of a player.
// NAME: PlayerAmountList_NewNode_00782b30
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

extern char NameBase_vftable;   // 0xf0afd4
extern char Ident_vftable;      // 0xf0b568
struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
  int pad_44;
  void CopyFrom(const NameBase& o) { vptr = &NameBase_vftable; name = o.name; }
};
struct __declspec(align(8)) Pair { int lo; int hi; };
struct Ident : NameBase, Pair {
  Ident(const Ident& o) {
    const Pair* p = &o;
    lo = p->lo;
    hi = p->hi;
    CopyFrom(o);
    vptr = &Ident_vftable;
  }
};
struct Value { double first; Ident second; };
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

// FUNCTION: 00782b30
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
