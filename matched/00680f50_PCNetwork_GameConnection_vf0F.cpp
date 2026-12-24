// STATUS: MATCH
// DOES: [Network] Notes that a machine has left the match.
// NAME: PCNetwork::GameConnection::OnMemberRemoved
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

struct NameStr {
  virtual void Fill();
  char buf[0x40];
  const char* Get() { if (buf[0] == 0) Fill(); return buf; }
};

struct Client {
  char pad_0[0xdc];
  int index;
  int pad_e0;
  NameStr name;
  char pad_128[0x1b0 - 0x128];
  char local;
};

void __cdecl Net_ClearGameClientField(Client* c);

__forceinline LogSlot* GcLog() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(1, "game-connection");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  return p;
}

namespace Netlib {
struct DyconetConnection {
  void vf0F(Client* c);
};
}

namespace PCNetwork {
struct GameConnection : Netlib::DyconetConnection {
  char pad_0[0x1148];
  unsigned flags1148;
  unsigned flags114c;
  void vf0F(Client* c);
};

// FUNCTION: 00680f50
void GameConnection::vf0F(Client* c) {
  Net_ClearGameClientField(c);
  Netlib::DyconetConnection::vf0F(c);
  LogSlot* p = GcLog();
  if (p->Enabled()) Log_PrintFormatted(p, "delete game connection: trunk %s", c->name.Get());
  unsigned m = ~(1 << c->index);
  flags1148 &= m;
  if (c->local == 0) flags114c &= m;
}
}
