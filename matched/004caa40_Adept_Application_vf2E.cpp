// STATUS: MATCH
// DOES: [App] Changes to another application state, such as menu, loading or match.
// NAME: Adept::Application::SetState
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

extern LogSlot* g_appStateLog2;            // 0x1277c24

struct Pauser {
  char pad_0[0x1c];
  volatile bool active;                    // +0x1c
  bool resume;                             // +0x1d
};
extern Pauser* g_pauser;                   // 0x127907c

namespace Adept {
class __multiple_inheritance Application;
struct AppState;
typedef void (Application::*EnterFn)(AppState*);
typedef bool (Application::*LeaveFn)(AppState*);
struct AppState {
  EnterFn enter;                           // +0
  int pad_8[2];
  LeaveFn leave;                           // +0x10
};

struct Base1 { virtual void v0(); };
struct Base2 { virtual void w0(); };
class Application : public Base1, public Base2 {
public:
  char pad_8[0xcc];
  AppState* currentState;                  // +0xd4
  AppState* requestedState;                // +0xd8
  void vf2E();
};

// FUNCTION: 004caa40
void Application::vf2E() {
  if (requestedState == currentState) return;
  LogSlot* p = g_appStateLog2;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_appStateLog2;
    if (p == 0) {
      static LogSlot s_slot(1, "applicationstate");
      p = &s_slot;
      g_appStateLog2 = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "SetApplicationState %d", requestedState);
  Pauser* g = g_pauser;
  AppState* next = requestedState;
  if (g && g->active) g->active = false;
  else g = 0;
  if ((!currentState || (this->*currentState->leave)(requestedState)) && next) {
    if (requestedState) (this->*requestedState->enter)(currentState);
    currentState = requestedState;
  }
  if (g) {
    g->resume = true;
    g->active = true;
  }
}
}
