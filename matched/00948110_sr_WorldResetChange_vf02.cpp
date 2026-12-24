// STATUS: MATCH
// DOES: [Network] Writes the reset of the world into a network packet.
// NAME: sr::WorldResetChange::Write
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

extern LogSlot* g_encodeLog;                // 0x195a3e4

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(int a);
};
struct WorldResetChange : StateOfTheWorldChange {
  virtual void vf02(int a);
};
}

// FUNCTION: 00948110
void sr::WorldResetChange::vf02(int a) {
  StateOfTheWorldChange::vf02(a);
  LogSlot* p = g_encodeLog;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_encodeLog;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldencode");
      p = &s_slot;
      g_encodeLog = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "WorldResetChange Encode: ");
}
