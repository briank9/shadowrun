// STATUS: MATCH
// DOES: [Network] Stops the search for matches in the network and forgets the matches found.
// NAME: PCNetwork::PCNetworkManager::ClearSessionSearch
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

extern LogSlot* g_sessLog;                // 0x193e0d8

struct SessEnum { void Stop(); };          // 0x69d6d0
struct NetSess {
  char pad_0[0x18];
  SessEnum en;                             // +0x18
  void StopEnum();
};

// FUNCTION: 00679c10
void NetSess::StopEnum() {
  LogSlot* p = g_sessLog;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_sessLog;
    if (p == 0) {
      static LogSlot s_slot(1, "network");
      p = &s_slot;
      g_sessLog = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "stoping and clearing session enumeration");
  en.Stop();
}
