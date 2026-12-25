// STATUS: MATCH
// DOES: [Network] Adds the name of a friend to the end of the search list, unless the same name is already in it.
#include <string.h>
#pragma intrinsic(wcscmp)
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Val { int d[0x10]; const wchar_t* name() const { return (const wchar_t*)d; } };
struct Node { Val v; Node* next; Node* prev;
  Node() {}
  Node(const Val& a, Node* p, Node* n) : v(a), next(n), prev(p) {}
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x18)); } static void operator delete(void*, Tag); };
struct L { char pad[0x84]; Node* first; int pad88; Node head; unsigned count;
  void Insert(Val v); };
// FUNCTION: 006560c0
void L::Insert(Val v) {
  bool found = false;
  unsigned c = *(volatile unsigned*)&count; if (c > 0) {
    for (Node* n = first; n != &head; n = n->next) {
      if (wcscmp(v.name(), n->v.name()) == 0) found = true;
    }
    if (found) return;
  }
  Node* tail = head.prev; Node* h = &head; Node* n = new Node(v, tail, h); tail->next = n; h->prev = n; ++count;
}
