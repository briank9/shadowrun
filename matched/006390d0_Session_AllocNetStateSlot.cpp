// STATUS: MATCH
// DOES: [Network] Adds a copy of a record at the end of the linked list at offset 0x60 and raises the count.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Val { char d[0x58]; };
struct Node { Val v; Node* next; Node* prev; 
  Node(const Val& a, Node* p, Node* n);
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x18)); } static void operator delete(void*, Tag); };
struct It { Node* n; It(Node* x) : n(x) {} };
struct L { char pad[0x60]; Node head; int count;
  void PushBack(const Val& v); };
// FUNCTION: 006390d0
void L::PushBack(const Val& v) { Node* tail = head.prev; Node* h = &head; Node* n = new Node(v, tail, h); tail->next = n; h->prev = n; ++count; }
