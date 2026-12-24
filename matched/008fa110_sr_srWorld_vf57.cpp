// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Characters] Probably: Collects the characters that need work in this step and stops the weapons that nobody carries.
// NAME: sr::srWorld::CollectActiveCharacters
#define _SECURE_SCL 0
#include <list>
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Obj {
  V16(a) V16(b)
  virtual bool vf20();
  bool IsValueBelowThreshold(Obj*);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}



struct Handle {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  Obj* ResolveE();
  Obj* ResolvePtr();
};
struct ClassInfo {
  bool IsAncestorOf(ClassInfo*);
};
extern ClassInfo* g_class;
struct Entry {
  int pad;
  unsigned handle;
  ClassInfo* type;
  char padC[0x1c - 0xc];
  Handle owner;
  char pad20[8];
  unsigned flags;
  bool Skip() const { return (flags & 8) != 0; }
  char pad2C[0x314 - 0x2c];
  Handle state;
  char pad318[0x988 - 0x318];
  bool enabled, flag989;
  char pad98A[0xf90 - 0x98a];
  Handle object;
  bool IsGroundedState(Obj*);
};
struct Actor {
  bool HasValidHandle44C();
  bool GetFlag426();
  void SetActiveFlag(bool);
  bool GetFlagByHandle();
  void UpdateFlagFromTimer(bool);
};
struct Cache;
template<typename T> struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) { Reset(); }
  void Reset();
  T* Next();
  void Release();
};
extern char* g_manager;
struct Game {
  char pad[0x29b];
  bool flag;
};
extern Game* g_game;

struct List : std::list<unsigned> { void Clear(); };

namespace sr {
struct srWorld {
  char pad[0x198];
  List active;
  void vf57();
};

// FUNCTION: 008fa110
void srWorld::vf57() {
  active.Clear();
  char* mgr = g_manager;
  CacheIter<Entry> entries((Cache*)(mgr + 0x18c));
  for (Entry* e = entries.Next(); e; e = entries.Next()) {
    entries.Release();
    if (e->Skip()) continue;
    if (!e->type->IsAncestorOf(g_class)) continue;
    bool grounded = e->IsGroundedState(e->owner.Get());
    if (!grounded || e->flag989) {
      if (!e->enabled) continue;
      if (e->state.Get() && !e->state.ResolvePtr()->IsValueBelowThreshold(e->owner.ResolveE()))
        continue;
    }
    Game* game = g_game;
    Obj* obj = e->object.Get();
    if (obj && obj->vf20() && game->flag && !grounded) continue;
    unsigned h = e->handle;
    active.push_back(h);
  }
  CacheIter<Actor> actors((Cache*)(mgr + 0x138));
  for (Actor* a = actors.Next(); a; a = actors.Next()) {
    actors.Release();
    if (!a->HasValidHandle44C()) {
      if (a->GetFlag426()) a->SetActiveFlag(false);
      if (a->GetFlagByHandle()) a->UpdateFlagFromTimer(true);
    }
  }
}
}
