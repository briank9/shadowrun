// STATUS: MATCH
// DOES: [Lights] Finds out which lights reach which objects, spread over several frames so that it never takes long.
// NAME: sr::srLightManager::UpdatePairs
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

__int64 Timer_Now();                    // 0x671b90
double Timer_ToSeconds(__int64* t);     // 0x671bd0
inline double NowSeconds() { __int64 t = Timer_Now(); return Timer_ToSeconds(&t); }

struct Rec { unsigned flags; char pad_4[0xe4 - 4]; int fe4; char pad_e8[0xf0 - 0xe8]; };
struct FloatBuf { float* data; int n; };
struct RadixSort { char pad[0x2c]; };

namespace sr {
struct srLightManager {
  char pad_0[0x30];
  int f30;                // 0x30
  int f34;                // 0x34
  char pad_38[0xfc - 0x38];
  unsigned mode;          // 0xfc
  bool f100;              // 0x100
  char pad_101[0x10c - 0x101];
  Rec* recs;              // 0x10c
  char pad_110[0x120 - 0x110];
  int nObjs;              // 0x120
  char pad_124[0x13c - 0x124];
  FloatBuf keys0;         // 0x13c
  FloatBuf keys1;         // 0x144
  FloatBuf keys2;         // 0x14c
  RadixSort rs0;          // 0x154
  RadixSort rs1;          // 0x180
  RadixSort rs2;          // 0x1ac
  char pad_1d8[0x1e0 - 0x1d8];
  int f1e0;               // 0x1e0
  int f1e4;               // 0x1e4
  int f1e8;               // 0x1e8
  char pad_1ec[0x218 - 0x1ec];
  CS cs218;               // 0x218
  CS cs234;               // 0x234
  Lock lock250;           // 0x250
  CS cs26c;               // 0x26c
  int f288;               // 0x288
  int RemoveConflicting(FloatBuf* keys, RadixSort* radix);   // 0x7a8360
  void Process(bool force, double start);                    // 0x7a9050
  void TickCleanup();                                        // 0x7a8860
  void vf08(bool force);
};
}

extern const double g_budget;   // 0xf4af88

// FUNCTION: 007a91e0
void sr::srLightManager::vf08(bool force) {
  CSLock g1(&cs218);
  CSLock g2(&cs26c);
  ScopedLock g3(&lock250);
  CSLock g4(&cs234);
  double t0 = NowSeconds();
  if (mode < 2 || f100)
    force = true;
  if (force || f34 == 0) {
    f288 = 10;
    f1e0 = 0;
    f1e4 = 0;
    f1e8 = 0;
    while (nObjs > 0 && recs[nObjs - 1].flags == 0)
      nObjs--;
    if (f100) {
      force = true;
      for (int i = 0; i < nObjs; i++)
        recs[i].fe4 = 0;
    }
    f30 = RemoveConflicting(&keys0, &rs0);
    if (f30) {
      f30 = RemoveConflicting(&keys1, &rs1);
      if (f30)
        f30 = RemoveConflicting(&keys2, &rs2);
    }
    if (!force) {
      if (NowSeconds() - t0 <= g_budget)
        f34 = 1;
    }
  }
  if (force || f34 == 1) {
    if (f1e4 == 0)
      mode++;
    if (f30)
      Process(force, t0);
    f100 = false;
  }
  TickCleanup();
  if (force)
    f34 = 0;
  else if (f34 == 1) {
    if (f1e4 >= f1e0)
      f34 = 0;
  } else
    f34 = 1;
}
