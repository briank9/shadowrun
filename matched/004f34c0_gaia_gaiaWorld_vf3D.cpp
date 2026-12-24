// STATUS: MATCH
// DOES: [Objects] Adds an object to the list of live objects of the world.
// NAME: gaia::gaiaWorld::AddLiveObject
// gaia::gaiaWorld::vf3D: under a scoped lock (critical section + interlocked busy counter), add p to the set at 0xdc unless present.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);

struct CritSecObj {
  _CRITICAL_SECTION cs;   // 0x00
  long ref;               // 0x18
};

struct ScopedLock {
  CritSecObj* o;
  ScopedLock(CritSecObj* c) { o = c; EnterCriticalSection(&c->cs); InterlockedIncrement(&c->ref); }
  ~ScopedLock() { InterlockedDecrement(&o->ref); LeaveCriticalSection(&o->cs); }
};

struct Src;
struct List {
  bool Contains(Src* p);
  List& Add(Src* p);
};

namespace gaia {
struct gaiaWorld {
  char pad_4[0xd8];
  List list;              // 0xdc
  char pad_e0[0xc];
  CritSecObj lock;        // 0xec
  virtual void vf3D(Src* p);
};

// FUNCTION: 004f34c0
void gaiaWorld::vf3D(Src* p)
{
  ScopedLock l(&lock);
  if (!list.Contains(p))
    list.Add(p);
}
}
