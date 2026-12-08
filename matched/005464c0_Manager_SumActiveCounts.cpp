// STATUS: 17.8% structure right (4-byte shift): orig keeps &g->head in edi (add edi,4) and reloads head for the first end test; ours caches it
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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
struct Mgr {
  int alloc;               // +0x00
  Node* head;              // +0x04
  int size;                // +0x08
  struct Lock {
    char cs[0x18];
    long count;
    void Acquire() { EnterCriticalSection(cs); InterlockedIncrement(&count); }
    void Release() { InterlockedDecrement(&count); LeaveCriticalSection(cs); }
  } lock;                  // +0x0c
};
extern Mgr* g_127795c;
struct LockedIter {
  Mgr* m;
  Node* p;
  LockedIter(Mgr* g) : m(g) { g->lock.Acquire(); p = g->head->left; }
  ~LockedIter() { m->lock.Release(); }
  void Inc() {
    if (p->isnil) ;
    else if (!p->right->isnil) { Node* n = p->right; while (!n->left->isnil) n = n->left; p = n; }
    else { Node* n; while (!(n = p->parent)->isnil && p == n->right) p = n; p = n; }
  }
};

// FUNCTION: 005464c0
int Manager_SumActiveCounts() {
  Mgr* g = g_127795c;
  int sum = 0;
  LockedIter li(g);
  for (; li.p != g->head; li.Inc()) {
    Obj* o = Resolve(&g_HandleTable[li.p->v.h & 0xffff], li.p->v.h);
    if (o && o->node->IsAncestorOf(g_1279a70))
      sum += o->Count();
  }
  return sum;
}
