// STATUS: MATCH
// DOES: [Network] Starts the search for matches in the network.
// NAME: PCNetwork::PCNetworkManager::StartSessionSearch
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

extern LogSlot* g_netLog2;                // 0x193e0c4

struct SessionState {
  void SetFromPair(int a);
};

struct NetSession {
  char pad_0[0x18];
  SessionState state;
  void StartSessionEnum(int a, int b);
};

// FUNCTION: 00679b40
void NetSession::StartSessionEnum(int a, int b) {
  LogSlot* p = g_netLog2;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_netLog2;
    if (p == 0) {
      static LogSlot s_slot(1, "network");
      p = &s_slot;
      g_netLog2 = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "starting session enumeration");
  state.SetFromPair(a);
}
