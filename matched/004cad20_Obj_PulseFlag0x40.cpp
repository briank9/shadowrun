// STATUS: MATCH
// DOES: [App] Runs the step of the world objects that also tells the game type, while a local user is active.
// NAME: Adept::Application::RunObjectsWithGameType
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);

struct Settings {
  char pad[0x2d0];
  unsigned mode;
};
struct Service {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14();
};
extern Settings* g_settings;
extern Service* g_service;

struct Obj {
  char pad[0xdc];
  volatile long flags;
  void Obj_PulseFlag0x40();
};

// FUNCTION: 004cad20
void Obj::Obj_PulseFlag0x40() {
  long prior;
  do {
    prior = flags;
  } while (InterlockedCompareExchange(&flags, prior | 0x40, prior) != prior);

  if (g_settings->mode < 4)
    g_service->v14();

  do {
    prior = flags;
  } while (InterlockedCompareExchange(&flags, prior & ~0x40, prior) != prior);
}
