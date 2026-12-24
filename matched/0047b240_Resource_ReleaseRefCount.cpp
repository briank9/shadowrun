// STATUS: MATCH _ReadWriteBarrier() right after the volatile flags store keeps it ahead of the push of g_resourceCS (a barrier at the top of the inline ScopedLock ctor works too)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Takes one user away from a resource record and frees its data after the last one.
// NAME: ResourceRecord_Release
#define _SECURE_SCL 0
#include <deque>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

extern _CRITICAL_SECTION g_resourceCS;   // 0x1277934

struct Obj;
struct Ref {
    Obj* p;
    Ref(Obj* o);
    ~Ref();
    void Release();
};

struct Queue {
    std::deque<Obj*> q;
    void Clear();
};

struct Range {
  virtual void DeletingDtor(int flags);
  int ref;        // +4
};

struct Cache {
  void ReleaseBlockRange(Range* r);
  void DecommitRange(unsigned addr, int size);
};

struct Manager {
  char pad_0[0xb4];
  Cache cache;               // +0xb4
  char pad_b5[0x144 - 0xb5];
  _CRITICAL_SECTION cs;      // +0x144
};

struct Resource {
  Range* owned;              // +0
  Queue queue;               // +4
  int field18;               // +0x18
  int size;                  // +0x1c
  unsigned addr;             // +0x20
  volatile int refCount;              // +0x24
  int pad_28[2];
  volatile unsigned flags;            // +0x30
  void ReleaseOwned0x18();
  void ReleaseRefCount(Manager* m);
};

// FUNCTION: 0047b240
void Resource::ReleaseRefCount(Manager* m)
{
  if (refCount == 0) return;
  if (--refCount != 0) return;
  unsigned f = flags;
  if (f & 0x10000) {
    if (addr != (unsigned)-1) ReleaseOwned0x18();
    return;
  }
  f |= 0x40000;
  flags = f;
  _ReadWriteBarrier();
  {
    ScopedLock lock(&g_resourceCS);
    queue.Clear();
  }
  field18 = 0;
  Range* p = owned;
  Cache* c = &m->cache;
  if (p) {
    if (f & 0x20000) {
      f &= ~0x20000;
      flags = f;
    }
    owned = 0;
    LeaveCriticalSection(&m->cs);
    c->ReleaseBlockRange(p);
    c->DecommitRange(addr, size);
    EnterCriticalSection(&m->cs);
    int r = p->ref - 1;
    p->ref = r;
    if (r == 0) p->DeletingDtor(1);
  } else {
    LeaveCriticalSection(&m->cs);
    c->DecommitRange(addr, size);
    EnterCriticalSection(&m->cs);
  }
  unsigned t = flags;
  flags = t & ~0x40000;
}
