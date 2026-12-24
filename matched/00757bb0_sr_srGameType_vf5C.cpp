// STATUS: MATCH
// DOES: [Game modes] Start of the score display: reports the results for the skill ranking and shows the scores.
// NAME: sr::srGameType::EnterScores
// No strict_gs_check: the cookie comes from a dead `if (0)` char buffer; begin/end are two 4-byte iterators; index is function scope.
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Threshold() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

namespace Netlib {
struct Key {
  __int64 id;
};
struct Moniker {
  virtual void Format();
  char name[64];
};
struct UserIdentifier : Key, Moniker {
  virtual void Format();
};
struct User { virtual ~User(); };
struct LocalUser {
  virtual ~LocalUser();
  UserIdentifier id;
  void MarkPending();
};
struct Node {
  char pad[0x50];
  User* user;
  Node* next;
};
struct Users {
  char pad[0x54];
  Node* first;
  char pad58[8];
  Node end;
};
struct NIter { Node* p; NIter(Node* n) : p(n) {} bool operator!=(const NIter& o) const { return p != o.p; } void Next() { p = p->next; } };
struct UserIterator {
  Node* end;
  Node* node;
  explicit UserIterator(Users* users) : node(users->first) { end = &users->end; }
  bool HasUser() const { return node != end; }
  void Next() { node = node->next; }
};
}
namespace PCNetwork {
struct GameUser : Netlib::User {
  char pad4[0x58 - 4];
  Netlib::UserIdentifier id;
  char padA8[0x18c - 0xa8];
  int team;
  int GetTeamId() const { return team; }
};
}
struct SrLocalUser : Netlib::LocalUser {
  void SetDirty(int key, int value);
  void SetValue(int key, unsigned value);
};
extern Netlib::LocalUser* g_locals[4];

struct Session {
  char pad[0x68];
  int state;
  char pad6c[0xe04 - 0x6c];
  bool skipEnd;
  bool IsValid();
  bool GetFlagAF8();
  Netlib::Users* GetUsers();
  void ReportScore(Netlib::UserIdentifier id, int team, int won);
  void EndRound();
  bool HasUser(Netlib::UserIdentifier*);
  PCNetwork::GameUser* GetGameUser(Netlib::UserIdentifier*);
};
extern Session g_session;
void ExtUse(char*);
struct Slots { bool IsActive(const int& idx); };
extern Slots* g_slots;

struct Player {
  V16(v0) V4(v1) V4(v2) V4(v3) virtual void v28();
  virtual void Finish();
  V16(v4) V16(v5)
  virtual bool IsInactive();
};
struct PlayerPool {
  char pad[0x158];
  int counter;
  Player* Find(Netlib::UserIdentifier*);
};
extern PlayerPool* g_pool;
struct PlayerList {
  int Count();
  Player* GetNth(int i);
};
struct Team {
  char pad0[0x1c];
  PlayerList members;
  char pad1d[0x54 - 0x1d];
  unsigned score;
};

namespace Adept {
struct GameTypeRounds {
  V16(v0) V16(v1) V16(v2) V4(v3)
  virtual int TeamCount();
  V16(v4) V16(v5) V16(v6) V16(v7) V16(v8) V16(v9) V4(f10)
  virtual void v153(); virtual void v154();
  virtual void AfterSquads();
  V4(f11) virtual void v160(); virtual void v161(); virtual void v162();
  virtual void SetRoundFlag(bool);
  void vf5C();
};
}
namespace sr {
struct srGameType : Adept::GameTypeRounds {
  char pad4[0x5b - 4];
  bool squads;
  char pad5c[0x80 - 0x5c];
  double time;
  char pad88[0xc8 - 0x88];
  int round;
  int Round() const { return round; }
  char padcc[0x2c8 - 0xcc];
  int winningTeam;
  Team* GetTeam(int i);
  void ForEachSquad();
  void vf5C();
};

// FUNCTION: 00757bb0
void srGameType::vf5C() {
  int index;
  Adept::GameTypeRounds::vf5C();
  if (0) { char buf[16]; buf[0] = 0; ExtUse(buf); }
  g_pool->counter = 0;
  for (int i = 0; i < TeamCount(); ++i) {
    Team* t = GetTeam(i);
    int count = t->members.Count();
    for (int j = 0; j < count; ++j)
      t->members.GetNth(j)->Finish();
  }
  if (squads) {
    ForEachSquad();
    AfterSquads();
  }
  if (time < 1.0) SetRoundFlag(false);
  else SetRoundFlag(true);

  if (g_session.state == 7) {
    if (g_session.IsValid()) {
      if (g_session.GetFlagAF8()) {
        static LogSlot* s_p;
        LogSlot* p = s_p;
        if (!p) {
          CritSect_EnterAddRef();
          p = s_p;
          if (!p) {
            static LogSlot slot(1, "skill");
            p = &slot;
            s_p = p;
          }
          CritSection_ReleaseRef();
        }
        if (p->Enabled())
          Log_PrintFormatted(p, "Skill> Reporting scores for round %d", Round());

        PlayerPool* pool = g_pool;
        Netlib::Users* us = g_session.GetUsers();
        Netlib::NIter it(us->first);
        Netlib::NIter end(&us->end);
        while (it != end) {
          PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(it.p->user);
          it.Next();
          Player* player = pool->Find(&user->id);
          if (player && !player->IsInactive()) {
            int team = user->GetTeamId();
            int winner = winningTeam;
            g_session.ReportScore(user->id, team, team == winner);
          }
        }
      } else {
        for (int i = 0; i < 4; ++i) {
          Netlib::LocalUser* u = g_locals[i];
          if (u) u->MarkPending();
        }
      }
    }
    if (!g_session.skipEnd) g_session.EndRound();
  }
  for (index = 0; index < 4; ++index) {
    if (g_slots->IsActive(index)) {
      Netlib::LocalUser* u = g_locals[index];
      SrLocalUser* local = dynamic_cast<SrLocalUser*>(u);
      if (g_session.HasUser(&local->id)) {
        PCNetwork::GameUser* user = g_session.GetGameUser(&local->id);
        Team* ours = GetTeam(user->GetTeamId());
        Team* theirs = GetTeam(1 - user->GetTeamId());
        unsigned a = ours->score;
        unsigned b = theirs->score;
        local->SetDirty(1, a > b ? 1 : (a < b ? 2 : 0));
        local->SetValue(46, round);
        local->SetValue(44, a);
        local->SetValue(45, b);
      }
    }
  }
}
}
