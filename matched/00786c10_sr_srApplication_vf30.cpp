// STATUS: MATCH
// DOES: [Network] Notes in the log that the player leaves the game and ends the network connection to it.
// NAME: sr::srApplication::LeaveGame
void __cdecl Net_LockEnter();             // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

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
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && o->f6c <= level;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Console {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Print(const char* s);
    bool enabled;
};
extern Console* g_console;   // 0x1278c34

namespace sr {
struct srApplication { void vf30(); };
}

// FUNCTION: 00786c10
void sr::srApplication::vf30() {
  LockGuard lock;
  if (g_console->enabled) {
    g_console->Print("leaving game");
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "srm:leavegame");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    LogObj* o = p->obj;
    if ((o->f9 != 0 || o->fa != 0 || o->fb != 0) && p->level >= o->f6c) Log_PrintFormatted(p, "");
  }
}
