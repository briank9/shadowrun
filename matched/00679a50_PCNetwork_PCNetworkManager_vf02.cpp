// STATUS: MATCH
// DOES: [Network] Starts a game without network.
// NAME: PCNetwork::PCNetworkManager::StartSingle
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

extern LogSlot* g_netLog;                // 0x193e0b0

namespace Adept {
struct Network {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
};
}

namespace PCNetwork {
struct PCNetworkManager : Adept::Network {
  virtual void vf02();
};
}

// FUNCTION: 00679a50
void PCNetwork::PCNetworkManager::vf02() {
  LogSlot* p = g_netLog;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_netLog;
    if (p == 0) {
      static LogSlot s_slot(1, "network");
      p = &s_slot;
      g_netLog = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "start single");
  Adept::Network::vf02();
}
