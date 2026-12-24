// STATUS: MATCH
// DOES: [Network] Passes an arrived message on to the game when it fits the present state.
// NAME: PCNetwork::PCNetworkManager::NotifyApp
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

typedef void (__cdecl *MsgHandler)(unsigned, int, int, int);
extern MsgHandler g_msgHandlers[];      // 0x1278438
extern unsigned g_msgMasks[];           // 0x1277c38

struct PCNetworkManager {
  virtual void vf0D(unsigned flags, unsigned char id, int a, int b, int c);
};

// FUNCTION: 00679e40
void PCNetworkManager::vf0D(unsigned flags, unsigned char id, int a, int b, int c) {
  unsigned i = id;
  if (g_msgHandlers[i] != 0 && (g_msgMasks[i] & flags) != 0) {
    g_msgHandlers[i](i, a, b, c);
    return;
  }
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(1, "adeptNetwork");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled())
    Log_PrintFormatted(p, "NotifyApp - Message recieved before or after it should have been, throwing it out %d %d", flags, i);
}
