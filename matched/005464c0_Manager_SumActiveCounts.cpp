// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Adds up the memory that all loaded textures use.
// NAME: Texture_GetTotalMemory
#define _SECURE_SCL 0
#include <set>
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct TreeNode { bool IsAncestorOf(TreeNode* other); };
extern TreeNode* g_1279a70;
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
  virtual int Count();     // +0x4c
  int pad_4;
  TreeNode* node;          // +0x08
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Elem { int a, b, c; unsigned h; int e; };
struct Node { Node* left; Node* parent; Node* right; Elem v; char color; char isnil; };
struct Lock {
  char cs[0x18];
  long count;
};
struct Iter {
  Node* p;
  bool operator!=(const Iter& o) const { return p != o.p; }
  void Inc() {
    if (p->isnil) ;
    else if (!p->right->isnil) { Node* n = p->right; while (!n->left->isnil) n = n->left; p = n; }
    else { Node* n; while (!(n = p->parent)->isnil && p == n->right) p = n; p = n; }
  }
};
struct Map {
  Node* head;
  int size;
  Iter end() { Iter i; i.p = head; return i; }
};
struct Mgr {
  int alloc;               // +0x00
  Map map;                 // +0x04
  Lock lock;               // +0x0c
};
extern Mgr* g_127795c;
struct Guard {
  Mgr* r;
  Iter it;
  Guard(Mgr* x) : r(x) { Lock* l = &x->lock; EnterCriticalSection(l->cs); InterlockedIncrement(&l->count); Node* h = x->map.head; it.p = h->left; }
  ~Guard() { Lock* l = &r->lock; InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};

// FUNCTION: 005464c0
int Manager_SumActiveCounts() {
  int sum = 0;
  Guard g(g_127795c);
  for (; g.it != g.r->map.end(); g.it.Inc()) {
    Obj* o = Resolve(&g_HandleTable[g.it.p->v.h & 0xffff], g.it.p->v.h);
    if (o && o->node->IsAncestorOf(g_1279a70))
      sum += o->Count();
  }
  return sum;
}
