// STATUS: MATCH
// DOES: [Objects] Removes an object from the world and puts it on the list of objects to be deleted.
// NAME: Adept::Entity::Delete
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

namespace Adept { struct Entity; }

struct Lock {
  char cs[0x18];
  long count;
};
struct ScopedLock {
  Lock* l;
  ScopedLock(Lock* p) : l(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->count); }
  ~ScopedLock() { InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};
struct EntityList {
  char pad_0[0x10];
  Lock lock;                                           // +0x10
  void Insert(Adept::Entity* e);                       // 0x52bf80
};
struct EntityMgr {
  virtual void v0();
  virtual void OnAdd(Adept::Entity* e);
  char pad_4[0x4c];
  EntityList list;                                     // +0x50
};
extern EntityMgr* g_entityMgr;                         // 0x1279074

namespace Adept {
struct Entity {
  char pad_0[0x28];
  unsigned flags;                                      // +0x28
  bool IsAdded() const { return (flags >> 3) & 1; }
  void vf14();
};
}

// FUNCTION: 0052c090
void Adept::Entity::vf14() {
  if (!IsAdded()) {
    if (g_entityMgr) g_entityMgr->OnAdd(this);
    {
      EntityList* l = &g_entityMgr->list;
      ScopedLock g(&l->lock);
      l->Insert(this);
    }
    flags |= 8;
  }
}
