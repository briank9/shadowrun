// STATUS: MATCH
// DOES: [Lights] Once per frame: moves the time on and marks the lights that reach the map; skipped while the sorting of the lights is still running.
// NAME: sr::srLightManager::BeginUpdate
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct CS { char cs[0x18]; int pad; };
struct CSLock {
  CS* c;
  CSLock(CS* p) : c(p) { EnterCriticalSection(p); }
  ~CSLock() { LeaveCriticalSection(c); }
};
struct Lock {
  char cs[0x18];
  long count;
};
struct ScopedLock {
  Lock* l;
  ScopedLock(Lock* p) : l(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->count); }
  ~ScopedLock() { InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};

struct Timer { char pad_0[0x30]; double t30; char pad_38[8]; double dt; };
extern Timer* g_timer;   // 0x126deec

namespace sr {
struct srLightManager {
  char pad_0[0x34];
  int f34;
  char pad_38[0xfc - 0x38];
  unsigned mode;          // 0xfc
  bool f100;              // 0x100
  char pad_101[0x218 - 0x101];
  CS cs218;               // 0x218
  CS cs234;               // 0x234
  Lock lock250;           // 0x250
  CS cs26c;               // 0x26c
  char pad_288[0x290 - 0x288];
  float f290;             // 0x290
  void Apply(float dt);   // 0x6fe9f0
  void Update();          // 0x7a6a20
  void vf07(bool force);
};
}

// FUNCTION: 007a6b90
void sr::srLightManager::vf07(bool force) {
  CSLock g1(&cs218);
  CSLock g2(&cs26c);
  ScopedLock g3(&lock250);
  CSLock g4(&cs234);
  Timer* t = g_timer;
  float dt = (float)t->dt;
  if (mode < 2 || f100 || force || f34 == 0) {
    f290 = (float)t->t30;
    Apply(dt);
  }
  Update();
}
