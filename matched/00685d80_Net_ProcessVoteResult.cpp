// STATUS: MATCH
// DOES: [Network] Shows the result of a vote to the players.
// NAME: PCNetwork::GameConnection::HandleVoteResult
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

namespace Netlib { struct User { virtual ~User(); }; }
namespace PCNetwork { struct GameUser : Netlib::User { }; }

struct Pad48 { int p[0x12]; };
struct Handle {
  int a; int b;
  bool IsNull() const { return a == 0 && b == (int)0x80000000; }
};
struct Obj : Pad48, Handle {};

void __cdecl Shell_SetUserVote(PCNetwork::GameUser* u, bool b);

struct VoteMsg {
  char pad_0[0x10];
  Obj o10;
};

struct GameConn {
  char pad_0[0x6f8];
  int id;
  char pad_6fc[0xf60 - 0x6fc];
  int mode;
  bool HasUser(const Obj& k);
  Netlib::User* FindUser(const Obj& k);
  void Net_ProcessVoteResult(VoteMsg* m);
};

// FUNCTION: 00685d80
void GameConn::Net_ProcessVoteResult(VoteMsg* m) {
  {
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
    if (p->Enabled()) Log_PrintFormatted(p, "%s: received vote result", id);
  }
  if (mode == 0 || mode == 1) {
    const Obj& k = m->o10;
    PCNetwork::GameUser* u = 0;
    if (HasUser(k)) { Netlib::User* f = FindUser(k); u = dynamic_cast<PCNetwork::GameUser*>(f); }
    Shell_SetUserVote(u, k.IsNull());
  }
}
