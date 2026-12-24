// STATUS: MATCH
// DOES: [Lights] Copies changed flags of a light into its record and asks for a new sorting when needed.
// NAME: sr::srLightManager::UpdateFlags
// sr::srLightManager::vf0A: under the manager lock, copy three light flags into the light's record and mark the
// manager dirty when bit 2 was or is set.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Lock {
  char cs[0x18];
  long count;
};
struct ScopedLock {
  Lock* l;
  ScopedLock(Lock* p) : l(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->count); }
  ~ScopedLock() { InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};

struct Light {
  char pad_0[0x74];
  unsigned index;
  char pad_78[0xc];
  unsigned flags84;
};

struct LightRec {
  unsigned flags;
  char pad_4[0xec];
  bool Bit2() const { return ((flags >> 2) & 1) != 0; }
};

namespace sr {
struct srLightManager {
  char pad_0[0x100];
  bool dirty;
  char pad_101[0xb];
  LightRec* recs;
  char pad_110[0x140];
  Lock lock;
  void vf0A(Light* l);
};
}

// FUNCTION: 007a6870
void sr::srLightManager::vf0A(Light* l) {
  unsigned i = l->index;
  if ((i & 0xc0000000) == 0) {
    ScopedLock g(&lock);
    LightRec* r = &recs[i];
    bool old = r->Bit2();
    if (l->flags84 & 0x400) r->flags |= 8; else r->flags &= ~8;
    if (l->flags84 & 0x800) r->flags |= 4; else r->flags &= ~4;
    if (l->flags84 & 0x1000) r->flags |= 0x80; else r->flags &= ~0x80;
    if (old || r->Bit2()) dirty = true;
  }
}
