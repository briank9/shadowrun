// STATUS: MATCH
// DOES: [Network] Adds a copy of a pair of a session and its key to the list.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
#pragma pack(push, 2)
struct V10 { int a, b; short c; };
#pragma pack(pop)
struct M { int d[0x1a]; M(const int& x); };
struct Node { V10 v; M m; Node* next; Node* prev;
  Node(const V10& a, const int& b, Node* p, Node* n) : v(a), m(b), next(n), prev(p) {}
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x37)); } static void operator delete(void*, Tag); };
struct It { Node* n; It(Node* x) : n(x) {} };
struct L { char pad[0x7c]; Node head; int count;
  It PushBack(const V10& v, const int& x); };
// FUNCTION: 0063a1f0
It L::PushBack(const V10& v, const int& x) { Node* tail = head.prev; Node* h = &head; Node* n = new Node(v, x, tail, h); tail->next = n; h->prev = n; ++count; return It(n); }
