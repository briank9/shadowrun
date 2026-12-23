// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Starts a quick match search for a local user: copies the id and cached data of the user, creates the game search object and sets the time stamp.
// NOTE: The game pointer is read through a volatile cast, so that it is loaded after the store of the user index.
// FUNCTION: 0073a970
// quick match search start (mislabelled std::bad_alloc::ctor_dtor): unless the game is in state 7 with the block flag,
// logs the user, copies the user's id/cache data, creates the game search object (new, 0x3f0 bytes) and the stamp.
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
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { return cfg->On(level); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_liveLog3;   // 0x1953f00
extern LogChannel* g_liveLog1;   // 0x1953eec

extern int g_netState;           // 0x193e588
extern char g_netBlock;          // 0x193f324
extern const char* g_userNames[];   // 0x10f5580

struct Id { int a, b; };
struct PlayerBase { char pad[0x48]; };
struct Player : PlayerBase, Id { };
struct Game { char pad[0x38]; Player players[4]; };
extern Game* g_game;             // 0x1279fd8

struct CacheEntry { char pad[0xc]; char b0c; char pad_d[3]; int f10; char pad_14[0xc4 - 0x14]; int fc4;
  char B() const { return b0c; } int F10() const { return f10; } int Fc4() const { return fc4; } };
struct Cache { CacheEntry* GetOrCreate(const unsigned* idx); };   // 0x737990
extern Cache g_cache;            // 0x1953dcc

struct Party { unsigned GetCount(); };   // 0x641520
extern int g_partyState;         // 0x19401c8
extern Party g_party;            // 0x1940160

struct UserData { char pad[0x98]; int f98; };
extern UserData* g_users[];      // 0x153cdc0

struct TimeStamp0;
struct TimeStamp {
    unsigned lo, hi;
    TimeStamp() {}
    TimeStamp(const TimeStamp& o) : lo(o.lo), hi(o.hi) {}
};
TimeStamp __cdecl w_timeGetTime();               // 0x6325a0

namespace Netlib {
struct GameSearch {
  GameSearch();                  // 0x658170
  virtual ~GameSearch();
  int d[0x3f0 / 4 - 1];
};
}
struct SrGameSearch : Netlib::GameSearch {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  SrGameSearch() {}
  virtual ~SrGameSearch();
};

namespace sr {
struct SrLiveSession {
  bool b0, b1, b2;
  SrGameSearch* search;          // +0x4
  int f8;                        // +0x8
  unsigned user;                 // +0xc
  char pad_10[4];
  bool b14;                      // +0x14
  char pad_15[0x58 - 0x15];
  int id58, id5c;                // +0x58
  char pad_60[0x70 - 0x60];
  TimeStamp ts;                  // +0x70
  char b78;                      // +0x78
  int f7c;                       // +0x7c
  int f80;                       // +0x80
  int f84;                       // +0x84
  unsigned f88;                  // +0x88
  void Start(const unsigned& idx);
  void Restamp();                // 0x73a680
};

void SrLiveSession::Start(const unsigned& idx) {
  if (g_netState == 7 && !g_netBlock) {
    LogChannel* ch = g_liveLog3;
    if (!ch) {
      LogLock();
      ch = g_liveLog3;
      if (!ch) {
        static LogChannel s_ch3(3, "network:GameSearch");
        ch = &s_ch3;
        g_liveLog3 = ch;
      }
      LogUnlock();
    }
    if (ch->Enabled())
      Log_FormatMessage(ch, "attempt to start quick match when we are already connected to game");
    return;
  }
  LogChannel* ch = g_liveLog1;
  if (!ch) {
    LogLock();
    ch = g_liveLog1;
    if (!ch) {
      static LogChannel s_ch1(1, "network:GameSearch");
      ch = &s_ch1;
      g_liveLog1 = ch;
    }
    LogUnlock();
  }
  if (ch->Enabled())
    Log_FormatMessage(ch, "quick match search starting using local user %s", g_userNames[idx]);
  f8 = 0;
  unsigned u = idx;
  user = u;
  Game* g = *(Game* volatile*)&g_game; const Player* pl = &g->players[u]; const Id* id = pl;
  id58 = id->a;
  id5c = id->b;
  b14 = false;
  CacheEntry* e = g_cache.GetOrCreate(&user);
  b78 = e->B();
  f7c = e->F10();
  f80 = e->Fc4();
  search = new SrGameSearch;
  b0 = true;
  b1 = false;
  b2 = true;
  f88 = g_partyState == 7 ? g_party.GetCount() : 1;
  f84 = g_users[idx]->f98;
  if (f84 == 0x80000000) {
    ts = w_timeGetTime();
  } else {
    Restamp();
  }
}
}
