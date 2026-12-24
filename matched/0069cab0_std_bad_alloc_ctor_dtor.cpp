// STATUS: MATCH
// DOES: [Network] Carries out a change about a player: joining, leaving, team, race, loading state and so on.
// NAME: PCNetwork::GameUserList::OnTransaction
// Game user list: apply a GameUserTransaction (create / delete / field change + "game-user" log).
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogChannel {
    void* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled();                         // 0x43e760
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_guTeam;
extern LogChannel* g_guRace;
extern LogChannel* g_guLoaded;
extern LogChannel* g_guFever;
extern LogChannel* g_guBound;
extern LogChannel* g_guMap;
extern LogChannel* g_guSize;
extern LogChannel* g_guSpect;
extern LogChannel* g_guParty;

#define GU_CH(g) \
    LogChannel* ch = g; \
    GU_CH2(g)
#define GU_CH2(g) \
    if (!ch) { \
        LogLock(); \
        ch = g; \
        if (!ch) { \
            static LogChannel s_ch(1, "game-user"); \
            ch = &s_ch; \
            g = ch; \
        } \
        LogUnlock(); \
    }

struct Ident { int d[0x50 / 4]; };
struct Id8 { int a, b; };
struct P48 { int d[0x48 / 4]; };
struct Blob { char d[4]; };
struct B1 { bool b; };
struct CC { char c; CC(char x) : c(x) {} };
struct CI { int v; CI(int x) : v(x) {} };

__forceinline B1 MkB1(bool x) { B1 r; r.b = x; return r; }
__forceinline B1 MkB1s(bool x, char& s, char v) { B1 r; r.b = x; s = v; return r; }

struct D40 { int d[0x10]; };
struct Pre48 { int vp; D40 data; int pad44; };
struct ConnBase : Pre48, Id8 { };
struct ConnData {
    D40 data;
    int pad44;
    Id8 id;
    ConnData(const ConnBase* o) { const Id8* q = o; id = *q; data = o->data; }
};
struct ConnId : ConnData {
    virtual void Build();
    ConnId(const ConnBase* o) : ConnData(o) {}
};

struct Named { const char* Str(); };                     // 0x4d3430
struct TeamName : Named { void Set(const void* src); };  // 0x6821f0
struct RaceName : Named { void Set(const void* src); };  // 0x682220
struct PartyName : Named { void Assign(const void* c); };// 0x50edd0

void Game_ReleaseSoundAndAI(void* u);   // 0x783a50

namespace PCNetwork {
struct GameUser {
  static __forceinline void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  GameUser(int owner, Ident* idx, Ident* uid, Ident* conn, Blob* a, Blob* b, Blob* c, int d,
           void* e, void* f, const CI& map, const CI& size, const char& spect, char loaded, char bound,
           const ConnId& cid, B1 fever);   // 0x69c830
  virtual ~GameUser();
  char pad_4[0x58 - 4];
  Named name;          // +0x58
  char pad_59[0x148 - 0x59];
  TeamName team;       // +0x148
  char pad_149[0x190 - 0x149];
  RaceName race;       // +0x190
  char pad_191[0x1d8 - 0x191];
  int mapPref;         // +0x1d8
  int sizePref;        // +0x1dc
  int MapPref() const { return mapPref; }
  int SizePref() const { return sizePref; }
  char pad_1e0[0x1f1 - 0x1e0];
  bool loaded;         // +0x1f1
  bool bound;          // +0x1f2
  bool fever;          // +0x1f3
  bool spect;          // +0x1f4
  char pad_1f5[0x1f8 - 0x1f5];
  PartyName party;     // +0x1f8
  char pad_1f9[0x248 - 0x1f9];
};
struct GameUserTransaction {
  char pad_0[0xd0];
  int state;          // +0xd0
  int pad_d4;
  Ident uid;          // +0xd8
  Ident idx;          // +0x128
  char pad_178[0x204 - 0x178];
  int mapPref;        // +0x204
  int sizePref;       // +0x208
  int MapPref() const { return mapPref; }
  int SizePref() const { return sizePref; }
  char pad_20c[0x29c - 0x20c];
  bool loaded, bound, spect, fever;   // +0x29c..0x29f
  Ident* GetConn(Ident* out);   // 0x69bc30
};
}
using namespace PCNetwork;
template<class T> __forceinline void Assign(T& d, T v) { d = v; }

struct Node { char pad_0[0x50]; GameUser* user; };
struct Iter { Node* n; Iter() {} Iter(const Iter& o) : n(o.n) {} };
struct UserMap { Iter Find(const Ident& key); };   // 0x65a260

struct GameUserList {
  int pad_0[2];
  UserMap users;       // +0x8
  char pad_c[0x25c - 0xc];
  int owner;           // +0x25c
  void OnTransaction(GameUserTransaction* t);
};

template<class T> inline T Tn(T x){ return x ? x : x; }
// FUNCTION: 0069cab0
void GameUserList::OnTransaction(GameUserTransaction* t)
{
  char* p = (char*)t;
  Node* n;
  { Iter it = users.Find(t->uid); n = it.n; }
  if (t->state == 0) {
    char sp;
    new GameUser(owner, (Ident*)(p + 0x128), &t->uid, (Ident*)(p + 0x170), (Blob*)(p + 0x1b8),
                 (Blob*)(p + 0x1bc), (Blob*)(p + 0x1fc), *(int*)(p + 0x200), p + 0x20c, p + 0x254,
                 CI(t->mapPref), CI(t->sizePref), sp, p[0x29c], p[0x29d],
                 ConnId((ConnBase*)(p + 0x2a0)), MkB1s(*(bool*)(p + 0x29f), sp, p[0x29e]));
    return;
  }
  GameUser* u = n->user;
  switch (t->state) {
  case 1:
    delete u;
    return;
  case 2:
  case 10: {
    u->team.Set(p + 0x20c);
    Game_ReleaseSoundAndAI(u);
    GU_CH(g_guTeam);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user team changed: %s %s", u->name.Str(), u->team.Str());
    return;
  }
  case 3: {
    u->race.Set(p + 0x254);
    Game_ReleaseSoundAndAI(u);
    GU_CH(g_guRace);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user race changed: %s %s", u->name.Str(), u->race.Str());
    return;
  }
  case 4: {
    LogChannel* ch = g_guLoaded;
    Assign(u->loaded, t->loaded);
    GU_CH2(g_guLoaded);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user biped loaded changed: %s, biped loaded %d", u->name.Str(), u->loaded);
    return;
  }
  case 11: {
    Assign(u->fever, t->fever);
    Game_ReleaseSoundAndAI(u);
    GU_CH(g_guFever);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user fever changed: %s, fever %d", u->name.Str(), u->fever);
    return;
  }
  case 5: {
    LogChannel* ch = g_guBound;
    Assign(u->bound, t->bound);
    GU_CH2(g_guBound);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user biped loaded changed: %s, biped bound %d", u->name.Str(), u->bound);
    return;
  }
  case 7: {
    LogChannel* ch = g_guMap;
    Assign(u->mapPref, t->mapPref);
    GU_CH2(g_guMap);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user map preferences changed: %s, %d", u->name.Str(), u->MapPref());
    return;
  }
  case 8: {
    LogChannel* ch = g_guSize;
    Assign(u->sizePref, t->sizePref);
    GU_CH2(g_guSize);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user size preferences changed: %s, %d", u->name.Str(), u->SizePref());
    return;
  }
  case 6: {
    LogChannel* ch = g_guSpect;
    Assign(u->spect, (bool)*(volatile bool*)&t->spect);
    GU_CH2(g_guSpect);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user spectator desire changed: %s, desires spectator %d", u->name.Str(), u->spect);
    return;
  }
  case 9: {
    Ident tmp;
    u->party.Assign(t->GetConn(&tmp));
    GU_CH(g_guParty);
    if (ch->Enabled())
      Log_FormatMessage(ch, "game user party changed: %s, changed to party connection %s", u->name.Str(), u->party.Str());
    return;
  }
  }
}
