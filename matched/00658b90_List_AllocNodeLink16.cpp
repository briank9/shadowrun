// STATUS: MATCH
// DOES: [Network] Adds a pair of values to the end of a linked list and returns its place.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Val { int a; int b; Val(const int& x, const int& y) : a(x), b(y) {} };
struct Node { Val v; Node* next; Node* prev;
  Node(const int& a, const int& b, Node* p, Node* n) : v(a, b), next(n), prev(p) {}
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x37)); } static void operator delete(void*, Tag); };
struct It { Node* n; It(Node* x) : n(x) {} };
struct L { char pad[0x10]; Node head; int count;
  It PushBack(const int& a, const int& b); };
// FUNCTION: 00658b90
It L::PushBack(const int& a, const int& b) { Node* tail = head.prev; Node* h = &head; Node* n = new Node(a, b, tail, h); tail->next = n; h->prev = n; ++count; return It(n); }
