// STATUS: MATCH
// DOES: [AI] Main loop of the AI thread: waits for the start of a step, lets paths be searched and updates the characters.
// NAME: gaia::gaiaThread::Run
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
struct VObj { void** vt; };
struct Thunk { void Call(); };
typedef void (Thunk::*Mfn)();
template<class T> inline T Tn(T x){ return x ? x : x; }
inline void VCall(VObj* o, int slot) {
  typedef void (__thiscall* F)(VObj*);
  ((F)o->vt[slot / 4])(o);
}

struct Mgr { void Tick(); };
void Notify(int);
extern Mgr* g_1279c18;
extern VObj* g_127905c;

namespace gaia {
struct gaiaThread {
  char pad_0[0x14];
  volatile int stop;
  char pad_18[4];
  void* wakeEvent;
  void* doneEvent;
  int jobCount;
  char pad_28[4];
  VObj** jobs;
  void Update();
  int vf01();
};
}

// FUNCTION: 005829a0
int gaia::gaiaThread::vf01()
{
  while (!stop) {
    if (WaitForSingleObject(Tn(wakeEvent), 30) != 0x102) {
      if (stop) break;
      Update();
      g_1279c18->Tick();
      Notify(3);
      VCall(g_127905c, 0x1d8);
      for (int i = 0; i < jobCount; i++) VCall(jobs[i], 0xc8);
      SetEvent(doneEvent);
    }
  }
  return 0;
}
