// STATUS: MATCH
// DOES: [Lights] Notes which map sector a light or lit object lies in and marks its bounds as unknown until the next update.
// NAME: sr::srLightManager::SetSector
// sr::srLightManager::vf02: under the manager lock, mark the light's record dirty, store the new value and reset
// its three float pairs.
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
  int index;
};

struct LightRec {
  unsigned flags;
  char pad_4[0x90];
  int value;
  LightRec& Mark(unsigned f) { flags |= f; return *this; }
  char pad_98[0x58];
};

struct V2 { float x, y; void Set(float a, float b) { x = a; y = b; } };

namespace sr {
struct srLightManager {
  char pad_0[0x10c];
  LightRec* recs;
  char pad_110[0x2c];
  float* a13c;
  int pad_140;
  float* a144;
  int pad_148;
  float* a14c;
  char pad_150[0x100];
  Lock lock;
  LightRec& Rec(int i) { return recs[i]; }
  void vf02(Light* l, Light* src);
};
}

// FUNCTION: 007a67b0
void sr::srLightManager::vf02(Light* l, Light* src) {
  int i = l->index;
  int v = src->index;
  if (i != -1) {
    ScopedLock g(&lock);
    Rec(i).Mark(0x200);
    Rec(i).value = v;
    int k = i * 2;
    a13c[k] = 3.402823466e+38F; a13c[k + 1] = 3.402823466e+38F;
    a144[k] = 3.402823466e+38F; a144[k + 1] = 3.402823466e+38F;
    a14c[k] = 3.402823466e+38F; a14c[k + 1] = 3.402823466e+38F;
  }
}
