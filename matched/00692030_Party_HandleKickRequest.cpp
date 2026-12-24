// STATUS: MATCH
// DOES: [Network] The host of the party handles the wish to kick a player from the party.
// NAME: PCNetwork::PartyConnection::HandleKickRequest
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
  bool Enabled1() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

struct UserId {
  virtual void FillName();
  char name[0x40];
  const char* Name() { if (!name[0]) FillName(); return name; }
};

struct Conn {
  char pad_0[0x8080];
  UserId* user;         // +0x8080
};

struct KickMsg {
  char pad_0[8];
  Conn* conn;           // +0x08
  int pad_c;
  UserId target;        // +0x10
};

struct Party {
  bool IsLeader(const UserId& u);           // 0x691210
  bool IsAuthority();                 // 0x63d190
  void SendLeaveRequest(UserId* u);   // 0x64e850
  void HandleKickRequest(KickMsg* m);
};


__forceinline const char* NameOf(Conn* c) { UserId& u = *c->user; return u.Name(); }
__forceinline UserId& UserOf(Conn* c) { return *c->user; }
// FUNCTION: 00692030
void Party::HandleKickRequest(KickMsg* m)
{
  {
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
    if (p->Enabled1()) {
      const char* t = m->target.Name();
      const char* f = NameOf(m->conn);
      Log_PrintFormatted(p, "Received PartyRequestKickMessage message from %s, requesting we kick %s", f, t);
    }
  }
  if (IsLeader(UserOf(m->conn))) {
    if (IsAuthority()) {
      SendLeaveRequest(&m->target);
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
        Log_PrintFormatted(p, "Sent leave request to %s", m->target.Name());
    } else {
      static LogSlot* s_p3;
      LogSlot* p = s_p3;
      if (p == 0) {
        CritSect_EnterAddRef();
        p = s_p3;
        if (p == 0) {
          static LogSlot s_slot3(2, "party");
          p = &s_slot3;
          s_p3 = p;
        }
        CritSection_ReleaseRef();
      }
      if (p->Enabled())
        Log_PrintFormatted(p, "Non-authority received PartyRequestKickMessage");
    }
  } else {
    static LogSlot* s_p4;
    LogSlot* p = s_p4;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p4;
      if (p == 0) {
        static LogSlot s_slot4(2, "party");
        p = &s_slot4;
        s_p4 = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "Received a PartyRequestKickMessage from %s, who is not the party leader",
                         m->conn->user->Name());
  }
}
