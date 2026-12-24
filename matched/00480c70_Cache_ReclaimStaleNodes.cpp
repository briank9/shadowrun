// STATUS: MATCH
// DOES: [Core] Starts a walk through the objects of a list that still exist.
// NAME: HandleList::Iterator_Begin
// Cache_ReclaimStaleNodes: iterator advance - walks the list from the head, stops at the first node whose handle
// resolves; for stale nodes pushes the owner onto the free list under a critical section. Returns this.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct Obj;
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

struct Node { Node* next; int pad4; unsigned h; };
struct Owner { int pad0; Node* head; int pad8; Owner* freeNext; };
extern Owner* g_freeList;
extern char g_cs[];

struct Lock { void* cs; Lock(void* c) : cs(c) { EnterCriticalSection(c); } ~Lock() { LeaveCriticalSection(cs); } };

struct Iter {
  Owner* owner;
  Node* cur;
  Iter& Reclaim();
};

// FUNCTION: 00480c70
Iter& Iter::Reclaim() {
  cur = owner->head->next;
  while (cur != owner->head) {
    const unsigned& h = cur->h;
    if (Resolve(&g_HandleTable[h & 0xffff], h) != 0) break;
    {
      Lock l(g_cs);
      if ((int)owner->freeNext == -1) {
        owner->freeNext = g_freeList;
        g_freeList = owner;
      }
    }
    cur = cur->next;
  }
  return *this;
}
