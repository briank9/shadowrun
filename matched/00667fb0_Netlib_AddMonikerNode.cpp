// STATUS: MATCH
// DOES: [Network] Adds a copy of a statistics entry to the end of a list.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Val { char d[0xc8]; Val(const Val& o); };
struct Node { Val v; Node* next; Node* prev;
  Node(const Val& a, Node* p, Node* n) : v(a), next(n), prev(p) {}
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x18)); } static void operator delete(void*, Tag); };
struct It { Node* n; It(Node* x) : n(x) {} };
struct L { char pad[0xd0]; Node head; int count;
  void PushBack(const Val& v); };
// FUNCTION: 00667fb0
void L::PushBack(const Val& v) { Node* tail = head.prev; Node* h = &head; Node* n = new Node(v, tail, h); tail->next = n; h->prev = n; ++count; }
