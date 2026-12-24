// STATUS: MATCH
// DOES: [Loading] Enters the safe state, which carries out loads that need a quiet moment.
// NAME: AppState_LoadSafeState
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

extern LogSlot* g_appLog;                 // 0x1957c3c

struct App { virtual void f0(); virtual void Restore(); };
extern App* g_app;                        // 0x126deec

// FUNCTION: 007d0a20
void __stdcall AppState_LoadSafeState(int) {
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
  if (p->Enabled()) Log_PrintFormatted(p, "loading safe state");
  g_app->Restore();
}
