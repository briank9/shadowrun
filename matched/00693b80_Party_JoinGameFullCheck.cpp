// STATUS: MATCH
// DOES: [Network] Runs when the party has tried to join a match, and notes whether it worked or the match was full.
// NAME: PCNetwork::PartyConnection::OnGameJoinResult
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
  LogSlot(int level, const char* name);   // 0x473140
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

struct NetAddr;
NetAddr* __cdecl Factory_CreateNetworkAddress(void* p, int kind);   // 0x693230

struct Party {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void Notify(int* code);
  char pad_4[0x64];
  int mode;               // +0x68
  char pad_6c[0xdb8 - 0x6c];
  char addr[0x12c0 - 0xdb8];   // +0xdb8
  int joinState;          // +0x12c0
  void Send(NetAddr* a);          // 0x64edf0
  bool IsLoggedInUser();          // 0x693710
  void JoinGameFullCheck(int result);
};

// FUNCTION: 00693b80
void Party::JoinGameFullCheck(int result)
{
  if (result == 7) {
    joinState = 4;
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "party");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "failed to join game due to game full");
    if (mode == 7) {
      Send(Factory_CreateNetworkAddress(addr, 4));
      if (!IsLoggedInUser()) {
        result = 5;
        Notify(&result);
      }
    }
  } else if (result != 6) {
    joinState = 5;
    static LogSlot* s_p2;
    LogSlot* p = s_p2;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p2;
      if (p == 0) {
        static LogSlot s_slot2(1, "party");
        p = &s_slot2;
        s_p2 = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "failed to join game");
    if (mode == 7) {
      Send(Factory_CreateNetworkAddress(addr, 5));
      if (!IsLoggedInUser()) {
        int code = 8;
        Notify(&code);
      }
    }
  } else {
    static LogSlot* s_p3;
    LogSlot* p = s_p3;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p3;
      if (p == 0) {
        static LogSlot s_slot3(1, "party");
        p = &s_slot3;
        s_p3 = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "game joined");
    if (mode == 7)
      Send(Factory_CreateNetworkAddress(addr, 1));
  }
}
