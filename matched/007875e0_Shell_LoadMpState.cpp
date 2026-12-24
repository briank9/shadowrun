// STATUS: MATCH
// DOES: [App] Enters the multiplayer menus: resets the old state and the timeouts and opens the menu data.
// NAME: sr::srApplication::LoadShellState
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int MinLevel() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->MinLevel();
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

struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };

namespace Netlib {
struct LocalUser { virtual ~LocalUser(); };
}

struct Hd { int h; };

struct HiveRec {
  int f0;
  volatile char pending;                                    // +0x4
  char pad_5[0x44 - 5];
  Hd hd;                                           // +0x44
};

struct UserId { int a, b; };
namespace sr {
struct SrLocalUser : Netlib::LocalUser {
  int field4;
  UserId id;
  char pad_10[0xc80 - 0x10];
  HiveRec rec;                                     // +0xc80
};
}

extern Netlib::LocalUser* g_localUsers[4];         // 0x153cdc0

struct NetMgr {
  void Render();                           // 0x67c1a0
  void SetInterval(int ms);                // 0x67c160
};
struct Service { void SetTimeout(int ms); };
struct Config { void ResetUsersState(); };
struct Clock { char pad[0x30]; double now; };
struct CharState { void SetIfChanged(int v); };
struct Hive {
  virtual void vf0(); virtual void vf1();
  virtual bool Ready();
  void BuildRequest(int mode);
};
struct Game {
  bool GetFlagAF8();
  bool IsListEmpty();
  void Authorize(int mode, float duration);
};
struct Key;
extern NetMgr* g_net;
extern Service g_service;
extern Config* g_config;
extern bool g_hasConfig;
extern Clock* g_clock;
extern CharState g_char;
extern Game g_game;
extern int g_gameState;
extern int g_mode;
extern bool g_pending;
extern Hive* g_hive;
void ResetShell();                          // 0x47fc60

struct Shell {
  char pad_0[0x19c];
  float fade;
  char pad_1a0[0x1c6 - 0x1a0];
  bool loading;
  char pad_1c7[0x1ec - 0x1c7];
  int state;
  char pad_1f0[0x268 - 0x1f0];
  double start;
  void SetupChannel();                     // 0x70e4e0
  void EnsureParamError();                 // 0x70fd60
  void SendRequest(UserId* user, HiveRec* record);
  void LoadMpState(Key* k);
};

// FUNCTION: 007875e0
void Shell::LoadMpState(Key* k)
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
    if (p->Enabled()) Log_PrintFormatted(p, "loading mp shell state");
  }
  LockGuard lock;
  ResetShell();
  g_service.SetTimeout(30000);
  if (g_hasConfig)
    g_config->ResetUsersState();
  NetMgr* net = g_net;
  net->Render();
  net->SetInterval(32000);
  SetupChannel();
  double now = g_clock->now;
  start = now;
  EnsureParamError();
  fade = 0.0f;
  if (g_gameState == 7) {
    if (g_game.GetFlagAF8() && (g_mode == 0 || g_mode == 1)) {
      g_pending = false;
      g_game.Authorize(0, 0.0f);
    }
    Hive* hive = g_hive;
    if (hive && g_game.IsListEmpty()) {
      if (hive->Ready())
        hive->BuildRequest(0);
      unsigned i = 0;
      hkBool done = false;
      do {
        if (done) break;
        if (i >= 4) { done = true; continue; }
        if (g_localUsers[i]) {
          sr::SrLocalUser* user = dynamic_cast<sr::SrLocalUser*>(g_localUsers[i]);
          HiveRec* rec = &user->rec;
          rec->hd.h = 0x80000000;
          rec->pending = false;
          SendRequest(&user->id, rec);
        }
        ++i;
      } while (true);
    }
  }
  loading = true;
  state = 1;
  g_char.SetIfChanged(0);
}
