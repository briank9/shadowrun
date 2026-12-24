// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys a list of encounters and lets go of them.
// NAME: gaia::EncounterList::~EncounterList
// gaia::EncounterList dtor: notify every live handle's object (vf07), clear + free the handle vector, base dtor.
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void OnListDestroyed();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePost(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned hh = h;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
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

struct Hnd {
  unsigned h;
  __forceinline void Notify() const {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned hh = h;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    Obj* r = 0;
    if (a == b) r = e.obj;
    if (r)
      Resolve(&g_HandleTable[hh & 0xffff], h)->OnListDestroyed();
  }
};
template<> inline void std::allocator<Hnd>::deallocate(Hnd* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct PoolHandle {
  virtual ~PoolHandle();
  unsigned h;
  int f8;
};

namespace gaia {
struct EncounterList : PoolHandle {
  std::vector<Hnd> handles;   // 0x0c
  virtual ~EncounterList();
};

// FUNCTION: 0059a9f0
EncounterList::~EncounterList() {
  for (std::vector<Hnd>::iterator it = handles.begin(); it != handles.end(); ++it) {
    it->Notify();
  }
  handles.clear();
}
}
