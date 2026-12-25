// STATUS: MATCH
// DOES: [Network] Adds a name with a value to the end of a linked list and returns its place.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Val { char d[0xb8]; Val(const Val& o); };
struct Node { Val v; int x; Node* next; Node* prev;
  Node(const Val& a, const int& b, Node* p, Node* n) : v(a), x(b), next(n), prev(p) {}
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x37)); } static void operator delete(void*, Tag); };
struct It { Node* n; It(Node* x) : n(x) {} };
struct L { char pad[0xc4]; Node head; int count;
  It PushBack(const Val& v, const int& x); };
// FUNCTION: 0065bb70
It L::PushBack(const Val& v, const int& x) { Node* tail = head.prev; Node* h = &head; Node* n = new Node(v, x, tail, h); tail->next = n; h->prev = n; ++count; return It(n); }
