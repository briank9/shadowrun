// STATUS: MATCH
// DOES: [Lights] Gives the record of a light or lit object back and marks its bounds as unknown.
// NAME: sr::srLightManager::RemoveRecord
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

struct Light {
  char pad_0[0x74];
  unsigned handle;
};

struct LightRec {
  int f0;
  char pad_4[0x8c];
  int f90; volatile int f94;
  unsigned next;
  char pad_9c[0xc];
  __int64 fa8;
  char pad_b0[0x18];
  int fc8;
  char pad_cc[0x24];
  void Clear() { f0 = 0; f90 = 0; f94 = -1; }
  void Release(unsigned n) { Clear(); next = n; fa8 = -1; fc8 = 0; }
};

inline bool IsLive(unsigned h) { return (h >> 31) == 0 && !(h & 0x40000000); }
inline bool IsPending(unsigned h) { return (h >> 31) == 0 && (h & 0x40000000); }

namespace sr {
struct srLightManager {
  char pad_0[0x10c];
  LightRec* recs;           // 0x10c
  char pad_110[0xc];
  unsigned freeHead;        // 0x11c
  int pad_120;
  int freeCount;            // 0x124
  char pad_128[0x10];
  bool dirty;               // 0x138
  char pad_139[3];
  float* a13c;
  int pad_140;
  float* a144;
  int pad_148;
  float* a14c;
  char pad_150[0x234 - 0x150];
  CS cs234;                 // 0x234
  Lock lock250;             // 0x250
  char pad_26c[0x2b0 - 0x26c];
  unsigned* pendNext;       // 0x2b0
  int pad_2b4;
  unsigned pendHead;        // 0x2b8
  int pendCount;            // 0x2bc
  void Remove(unsigned h);  // 0x7a7130
  bool vf04(Light* l);
};
}

// FUNCTION: 007a7410
bool sr::srLightManager::vf04(Light* l) {
  bool r = false;
  unsigned h = l->handle;
  if (IsLive(h)) {
    ScopedLock g(&lock250);
    Remove(h);
    recs[h].Release(freeHead);
    freeHead = h;
    freeCount++;
    int k = h * 2;
    a13c[k] = 3.402823466e+38F; a13c[k + 1] = 3.402823466e+38F;
    a144[k] = 3.402823466e+38F; a144[k + 1] = 3.402823466e+38F;
    a14c[k] = 3.402823466e+38F; a14c[k + 1] = 3.402823466e+38F;
    l->handle = 0xffffffff;
    dirty = true;
    r = true;
  } else if (IsPending(h)) {
    CSLock g(&cs234);
    pendCount++;
    h &= 0xffff;
    pendNext[h] = pendHead;
    pendHead = h;
    r = true;
  }
  return r;
}
