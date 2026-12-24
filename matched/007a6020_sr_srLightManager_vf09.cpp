// STATUS: MATCH
// DOES: [Lights] Updates the character shadows for this frame: which characters throw one, which light slots they get and which map sectors they reach; only while a match runs.
// NAME: sr::srLightManager::UpdateCharacterShadows
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
bool Net_IsSessionActive();

struct Lock {
  char cs[0x18];
  long count;
};
struct ScopedLock {
  Lock* l;
  ScopedLock(Lock* p) : l(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->count); }
  ~ScopedLock() { InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};

namespace sr {
struct srLightManager {
  char pad_0[0x250];
  Lock lock;
  void Step1();
  void Step2();
  void Step3();
  void vf09();
};
}

// FUNCTION: 007a6020
void sr::srLightManager::vf09() {
  if (Net_IsSessionActive()) {
    ScopedLock g(&lock);
    Step1();
    Step2();
    Step3();
  }
}
