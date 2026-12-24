// STATUS: MATCH
// DOES: [App] Leaves the multiplayer menus: stops the searches for matches and unloads the menu state.
// NAME: sr::srApplication::UnloadShellState
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  volatile int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560
struct LockGuard {
  LockGuard() { Network_EnterLock(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct GameSearch { bool active; void Stop(); };
extern GameSearch g_search1;   // 0x1101628
struct GameSearch2 { bool active; void Stop(); };
extern GameSearch2 g_search2;  // 0x11019d8

struct NetMgr {
  bool HasEntries();      // 0x679db0
  void StopSessionEnum(); // 0x679ce0
  void Render();          // 0x67c1a0
};
extern NetMgr* g_net;     // 0x1278c34

struct CharState { void SetIfChanged(int v); };
extern CharState g_char;  // 0x153df20

struct Key;
extern Key g_key;         // 0x1942ca0
struct Key { bool NotEqual(const Key* o); };

void __cdecl Session_CreateShadowrun();

struct Shell {
  char pad_0[0x1ec];
  int f1ec;
  void Wrap();        // 0x70d690
  void Shutdown();    // 0x72c6e0
  bool UnloadMpState(Key* k);
};

// FUNCTION: 00786d00
bool Shell::UnloadMpState(Key* k)
{
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "application-state");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "unloading mp shell state");
  }
  LockGuard lock;
  if (g_search1.active) g_search1.Stop();
  if (g_search2.active) g_search2.Stop();
  NetMgr* n = g_net;
  if (n->HasEntries()) n->StopSessionEnum();
  g_char.SetIfChanged(0);
  n->Render();
  if (!k || k->NotEqual(&g_key)) {
    Wrap();
    Shutdown();
  }
  f1ec = 0;
  Session_CreateShadowrun();
  return true;
}
