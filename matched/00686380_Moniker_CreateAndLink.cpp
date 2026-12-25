// STATUS: MATCH
// DOES: [Teams] Adds a player with a value to the end of the list of a team.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Val { char d[0x50]; };
struct Node { Val v; Node* next; Node* prev; 
  Node(const Val& a, Node* p, Node* n);
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x18)); } static void operator delete(void*, Tag); };
struct It { Node* n; It(Node* x) : n(x) {} };
struct L { char pad[0x58]; Node head; int count;
  void PushBack(const Val& v); };
// FUNCTION: 00686380
void L::PushBack(const Val& v) { Node* tail = head.prev; Node* h = &head; Node* n = new Node(v, tail, h); tail->next = n; h->prev = n; ++count; }
