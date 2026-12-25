// STATUS: MATCH
// FILLER: _ReadWriteBarrier in Players::Index makes every use read the active player again (53.0% without it)
// DOES: [UI] Runs the front-end state update each frame: player names, sign-in and session flags, menu mode, queued sign-in alerts, and the intro video after 110 seconds without input.
// NAME: Frontend_UpdateState
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Per-frame state update with queued sign-in alerts and the idle intro timer.
#include <string.h>
#include <wchar.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct Text {
  wchar_t* p;
  bool Equals(const wchar_t* other) const { return p && !wcscmp(p,other); }
  void Assign(const wchar_t*);                         // 0x467860
};
struct AlertText : Text {
  AlertText(const wchar_t*);                           // 0x467320
  bool Blank();                                        // 0x466dc0
  ~AlertText() {
    if (p && !InterlockedDecrement((long*)p - 1)) {
      long* block = (long*)p - 1;
      Mem_FreeOrRelease(block, g_heap);
    }
  }
};
struct Name : Text { Name() { p = 0; } ~Name(); };     // 0x40114f
struct Notification {
  int type;
  wchar_t text[32];
  Notification() {
    memset(text, 0, sizeof text);
    wcsncpy_s(text, 32, L"", 31);
    text[31] = 0;
    type = 0;
  }
};
void NetworkLock();                                     // 0x631550
void CheckLockHoldTime();                               // 0x631560
struct Guard { Guard() { NetworkLock(); } ~Guard() { CheckLockHoldTime(); } };
struct Id { unsigned lo, hi; };
struct User { char pad0[0x20]; Id id; };
struct Names { char pad0[0x18]; wchar_t* first; wchar_t* second; wchar_t* First() { return first; } wchar_t* Second() { return second; } };
struct Directory {
  Names* ById(const Id&);                              // 0x744f60
  Names* ByKey(const Id&);                             // 0x744ed0
  Names* Entry(const Id&);                             // 0x744dc0
};
struct Mode { bool Is(const Mode&); };                 // 0x4c9f80
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct App {
  V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i)
  virtual Directory* GetDirectory();                   // 0x90
  char pad4[0xd4 - 4];
  Mode* mode;
  char padd8[0x1c6 - 0xd8];
  bool refresh, dirty;
  char pad1c8[4];
  int state;
  char pad1d0[8];
  bool skipIntro;
  char pad1d9[0x1ec - 0x1d9];
  int launch;
  int Launch() { return launch; }
};
#undef V4
struct Connection {
  char pad0[0x68];
  int state;
  User* ActiveUser();                                  // 0x680cd0
  bool Empty();                                        // 0x682cf0
  bool InStateTwo();                                   // 0x682d10
  bool GetFlag();                                      // 0x63d190
  bool LoggedIn();                                     // 0x693710
  bool Take(int*);                                     // 0x68ce60
  bool Pop(Notification*);                             // 0x68de30
};
struct Session { bool Ready(); };                      // 0x69e480
struct Screen {
  char pad0[0x68];
  int current, pending;
  int Current() const { return current; }
  void Update();                                       // 0x41efd0
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Players {
  char pad0[5];
  bool flags[4];
  char pad9[3];
  int count, online;
  char pad14[8];
  unsigned first, second;
  char pad24[0x2d0 - 0x24];
  unsigned active;
  bool Missing() const { int v = active < 4 ? 0 : 1; return (char)v != 0; }
  unsigned Index() const { _ReadWriteBarrier(); return active; }   // FILLER: reads active again
  bool CheckIndex(unsigned n) { return Check(n); }
  bool Check(const unsigned&);                         // 0x6303d0
};
struct Profile { char pad0[0x58]; wchar_t name[1]; };
struct Timer { double Now(); };                        // 0x671f90
extern Timer* g_timer;
extern App* g_app;
extern Screen* g_screen;
extern Connection g_connection, g_login;
extern Session* g_session;
extern Id g_id;
extern Text g_first, g_second;
extern Players* g_players;
extern Profile* g_profiles[];
extern bool g_byId, g_update, g_loggedIn, g_ready, g_flag;
extern bool g_any, g_isOnline, g_hasPlayer, g_checkFirst, g_checkSecond, g_selected;
extern char g_ignore;
extern int g_mode, g_next, g_launch, g_oldLaunch, g_start, g_warning;
extern Mode g_m7, g_m6, g_m0, g_m4, g_m2, g_m3;
extern int g_cache1, g_cache2, g_cache3;
extern double g_idle;
void RenderAudio();                                    // 0x73e970
void InitCachedNames(int*);                            // 0x74aa10
void Enumerate(int*);                                  // 0x74ac90
void CopyNames(int*);                                  // 0x74a3b0
int ValidateIndex(int);                                // 0x711e10
void RefreshLaunchState();                             // 0x715510
void UpdateAudio();                                    // 0x714300
void PostAlert(int, int, int, AlertText*);              // 0x73f7b0
bool CanShowIntro();                                   // 0x474e10
void PlayIntro(int);                                   // 0x714210

// FUNCTION: 00715b30
void Audio_RenderAndUpdateState()
{
  Guard lock;
  RenderAudio();
  App* app = g_app;
  g_first.Assign(L"");
  g_second.Assign(L"");
  if (g_connection.state == 7) {
    Directory* dir = app->GetDirectory();
    if (dir) {
      g_id = g_connection.ActiveUser()->id;
      if (g_id.lo || g_id.hi != 0x80000000u) {
        Names* names;
        if (!g_connection.Empty() && !g_connection.InStateTwo())
          names = g_byId ? dir->ById(g_id) : dir->ByKey(g_id);
        else
          names = dir->Entry(g_id);
        g_first.Assign(names->First());
        g_second.Assign(names->Second());
      }
    }
  }
  if (g_update) {
    InitCachedNames(&g_cache1);
    Enumerate(&g_cache2);
    CopyNames(&g_cache3);
  }
  g_loggedIn = g_login.state == 7 && g_login.LoggedIn();
  g_ready = false;
  g_flag = false;
  if (g_connection.state == 7) {
    g_ready = g_session->Ready();
    g_flag = g_connection.GetFlag();
    if (g_connection.InStateTwo()) g_ready = false;
  }
  switch (app->state) {
    case 0: g_mode = 1; break;
    case 1: g_mode = 0; break;
    case 3: g_mode = 2; break;
  }
  Mode* mode = app->mode;
  if (mode) {
    int index = -1;
    if (mode->Is(g_m7)) index = 7;
    else if (mode->Is(g_m6)) index = 6;
    else if (mode->Is(g_m0)) index = 0;
    else if (mode->Is(g_m4)) index = 4;
    else if (mode->Is(g_m2)) index = 2;
    else if (mode->Is(g_m3)) index = 3;
    g_next = index;
  }
  g_launch = mode->Is(g_m6) ? ValidateIndex(app->Launch()) : -1;
  if (g_launch != g_oldLaunch) {
    app->dirty = true;
    app->refresh = true;
    RefreshLaunchState();
  }
  g_screen->Update();
  Players* p = g_players;
  g_any = (p->second >= 4 ? p->count : 1) > 0;
  g_isOnline = (p->active >= 4 ? p->online : (int)p->CheckIndex(p->Index())) > 0;
  g_hasPlayer = !p->Missing();
  if (g_checkFirst && p->first >= 4) UpdateAudio();
  if (g_checkSecond && p->second >= 4) UpdateAudio();
  g_selected = p->active < 4 ? p->flags[p->Index()] : false;
  g_update = false;
  bool ignore = false;
  if (g_ignore) ignore = true;
  if (!g_screen->pending) {
    int alert = 0;
    AlertText message(0);
    Notification notification;
    int type;
    if (g_login.Take(&type) && !ignore) {
      switch (type) {
        case 1: alert = 9; break;
        case 3: case 5: alert = 35; break;
        case 2: case 4: alert = 22; break;
      }
    } else if (g_login.Pop(&notification)) {
      switch (notification.type) {
        case 1: alert = 24; break;
        case 2: case 4: alert = 27; break;
        case 3: alert = 26; break;
        case 5: alert = 25; break;
      }
      message.Assign(notification.text);
    }
    if (alert) {
      if (g_screen->current && !message.Blank()) {
        Name name;
        if (g_players && g_players->active < 4)
        {
            Profile* profile = g_profiles[g_players->Index()];
            name.Assign(profile->name);
        }
        // The check for alert 27 is laid out after the ret only when both name tests
        // come before the test of the current screen.
        if ((alert == 24 && (name.p && !wcscmp(name.p, message.p))) ||
            (alert == 27 && (name.p && !wcscmp(name.p, message.p))) ||
            (alert == 24 && g_screen->Current() == g_warning))
          alert = 0;
      }
      if (alert) PostAlert(0, alert, 0, &message);
    }
  }
  if (mode->Is(g_m7)) {
    if (g_idle != 0.0 && CanShowIntro()) {
      if (!mode->Is(g_m7) || !g_screen || !g_screen->current || g_screen->current != g_start ||
          !(g_timer->Now() - g_idle > 110.0))
        return;
      if (!g_app->skipIntro) PlayIntro(0);
    }
    g_idle = g_timer->Now();
  }
}
