// STATUS: MATCH
// DOES: [Data] Loads the post-game application state: resets the HUD, sets up post-game audio and stores the time it began.
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c; int Th() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Th();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

extern LogSlot* g_appLog;

struct Cmd {
  virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c(); virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
  virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
  virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c(); virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c();
  virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6c(); virtual void f70(); virtual void f74(); virtual void f78(); virtual void f7c();
  virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8c(); virtual void f90(); virtual void f94(); virtual void f98(); virtual void f9c();
  virtual void fa0(); virtual void fa4(); virtual void fa8(); virtual void fac(); virtual void fb0(); virtual void fb4(); virtual void fb8(); virtual void fbc();
  virtual void fc0(); virtual void fc4(); virtual void fc8(); virtual void fcc(); virtual void fd0(); virtual void fd4(); virtual void fd8(); virtual void fdc();
  virtual void fe0(); virtual void fe4(); virtual void fe8(); virtual void fec(); virtual void ff0(); virtual void ff4(); virtual void ff8(); virtual void ffc();
  virtual void f100(); virtual void f104(); virtual void f108(); virtual void f10c(); virtual void f110(); virtual void f114();
  virtual void Stop();
};
extern Cmd* g_cmd;

void RenderAudio_dup_00631550();
void Network_CheckLockHoldTime();
struct RenderGuard {
  RenderGuard() { RenderAudio_dup_00631550(); }
  ~RenderGuard() { Network_CheckLockHoldTime(); }
};

struct Audio { void CallVirt2cAndRender(); void SetField138AndRender(int v); };
extern Audio* g_audio;

struct Tm { double d; };
struct Clock { char pad[0x30]; double t; };
inline double Now(Clock* c) { return c->t; }
extern Clock* g_clock;

struct AppState {
  char pad[0x268];
  double t268;
  void LoadPostGame(int);
};

// FUNCTION: 007d02e0
void AppState::LoadPostGame(int) {
  LogSlot* p = g_appLog;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_appLog;
    if (p == 0) {
      static LogSlot s_slot(1, "application-state");
      p = &s_slot;
      g_appLog = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "loading post game state");
  if (g_cmd) g_cmd->Stop();
  RenderGuard g;
  Audio* a = g_audio;
  a->CallVirt2cAndRender();
  a->SetField138AndRender(0x1f400);
  t268 = Now(g_clock);
}
