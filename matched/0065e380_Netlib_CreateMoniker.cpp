// STATUS: MATCH
// DOES: [Network] Adds a user name with a value to the end of a linked list and returns its place.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Val { char d[0x54]; };
struct Node { Val v; Node* next; Node* prev; char x[4];
  Node(int a, int b, Node* p, Node* n);
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x37)); } static void operator delete(void*, Tag); };
struct It { Node* n; It(Node* x) : n(x) {} };
struct L { char pad[0x60]; Node head; int count;
  It PushBack(int a, int b); };
// FUNCTION: 0065e380
It L::PushBack(int a, int b) { Node* tail = head.prev; Node* h = &head; Node* n = new Node(a, b, tail, h); tail->next = n; h->prev = n; ++count; return It(n); }
