// STATUS: MATCH
// DOES: [App] Asks for a change to another application state, such as menu, loading or match.
// NAME: Adept::Application::RequestState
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

extern LogSlot* g_appStateLog;            // 0x1277c10

namespace Adept {
struct Application {
  virtual void v0();
  char pad_4[0xd4];
  int requestedState;                     // +0xd8
  void vf2D(int state);
};

// FUNCTION: 004ca970
void Application::vf2D(int state) {
  LogSlot* p = g_appStateLog;
  requestedState = state;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_appStateLog;
    if (p == 0) {
      static LogSlot s_slot(1, "applicationstate");
      p = &s_slot;
      g_appStateLog = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "RequestApplicationState %d", state);
}
}
