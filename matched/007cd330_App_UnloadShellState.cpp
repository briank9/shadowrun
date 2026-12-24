// STATUS: MATCH
// DOES: [Menus] Leaves the menus: waits for running loads and frees what the menus used.
// NAME: App_UnloadShellState
// App_UnloadShellState: logging-macro site with a lazily created static log channel, then a wait loop.
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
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
bool __cdecl Global_IsNotSet();          // 0x474e10
void __cdecl Tls_Wait(float);            // 0x475200
extern const float g_shellResetTime;     // 0xf4bddc (30.0f)

struct App {
  char pad_0[0x1d4];
  float f1d4;
  char f1d8;
  char f1d9;
  bool UnloadShellState(int);
};

// FUNCTION: 007cd330
bool App::UnloadShellState(int) {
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
  if (p->Enabled()) Log_PrintFormatted(p, "unloading shell state");
  float t = g_shellResetTime;
  f1d9 = 1;
  f1d4 = t;
  while (!Global_IsNotSet()) Tls_Wait(1.0f);
  return true;
}
