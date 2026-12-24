// STATUS: MATCH
// DOES: [Objects] Removes an object from the world, puts it on the list of objects to be deleted and tells the object linked to it.
// NAME: Adept::Entity::Condemn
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

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52();
  virtual void OnAdded();                              // +0xd4
};
struct Ref { Target* Get(); };                         // 0x4f1460

namespace Adept {
struct Entity {
  char pad_0[0x28];
  unsigned flags;                                      // +0x28
  char pad_2c[0x84 - 0x2c];
  Ref field_84;                                        // +0x84
  bool IsAdded() const { return (flags >> 3) & 1; }
  void vf15();
};
}

// FUNCTION: 0052c130
void Adept::Entity::vf15() {
  if (!IsAdded()) {
    if (g_entityMgr) g_entityMgr->OnAdd(this);
    {
      EntityList* l = &g_entityMgr->list;
      ScopedLock g(&l->lock);
      l->Insert(this);
    }
    flags |= 8;
    Target* t = field_84.Get();
    if (t) t->OnAdded();
  }
}
