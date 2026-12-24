// STATUS: MATCH
// DOES: [Network] Writes to the log that this machine is out of step with the server and asks for the disconnect.
// NAME: OutOfSync_RequestDisconnect
// OutOfSync disconnect: logging-macro site with a lazily created static log channel, then sets a flag.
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

extern bool g_outOfSyncDisconnect;

// FUNCTION: 0085cfd0
void __stdcall OutOfSync_CheckDisconnect(int) {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(3, "outofsyncerror");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "OutofSyncDisconnect");
  g_outOfSyncDisconnect = true;
}
