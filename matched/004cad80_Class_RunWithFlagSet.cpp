// STATUS: MATCH
// DOES: [App] Moves the world objects on by the time that has passed.
// NAME: Adept::Application::RunObjectManagerStep
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);

struct Service {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void Run(float dt);
};
extern Service* g_service;

struct Obj {
  char pad_0[0xdc];
  volatile long flags;
  void RunWithFlagSet(float dt);
};

// FUNCTION: 004cad80
void Obj::RunWithFlagSet(float dt) {
  long old;
  do {
    old = flags;
  } while (InterlockedCompareExchange(&flags, old | 0x80, old) != old);
  g_service->Run(dt);
  do {
    old = flags;
  } while (InterlockedCompareExchange(&flags, old & ~0x80, old) != old);
}
