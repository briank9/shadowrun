// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sends an event to all objects that listen to a class or to a class derived from it.
// NAME: Event_SendToListeners
#define _SECURE_SCL 0
#include <vector>
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
extern _RTL_CRITICAL_SECTION g_dispatchLock;   // 01279088

struct Event;
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void OnEvent(Event* e);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Event { int pad0; int id; };

struct Listener {
  virtual bool Accept(Event* e);
  int id;
  unsigned h;
};

typedef std::vector<Listener*> Vec;

struct Guard {
  Vec& v;
  Vec::iterator it;
  Guard(Vec& x) : v(x) { EnterCriticalSection(&g_dispatchLock); }
  ~Guard() { LeaveCriticalSection(&g_dispatchLock); }
};

struct Node {
  char pad0[0xc];
  Node* child;
  Node* next;
  char pad14[0x30 - 0x14];
  Vec listeners;
};

// FUNCTION: 004efe20
void EventDispatcher_Broadcast(Event* e, Node* n) {
  {
    Vec& L = n->listeners;
    Guard g(L);
    for (g.it = L.begin(); g.it != L.end(); ) {
      Listener* l = *g.it;
      ++g.it;
      Obj* o = Resolve(&g_HandleTable[l->h & 0xffff], l->h);
      if (o != 0 && l->id == e->id && l->Accept(e))
        o->OnEvent(e);
    }
  }
  for (Node* c = n->child; c != 0; c = c->next)
    EventDispatcher_Broadcast(e, c);
}
