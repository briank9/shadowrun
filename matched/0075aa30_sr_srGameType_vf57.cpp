// STATUS: MATCH (J_ joins on the Log_FormatMessage args id.a, id.b, round: three round-robin shifts)
// DOES: [Game modes] Start of the buy time: resets the announcements and all players, gives items and logs the start of the round.
// NAME: sr::srGameType::EnterBuyTime
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
  LogCfg* cfg;
  int level;
  int f8;
  LogChannel(int on, const char* name);   // 0x473140
  bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
  bool PlayerEnabled() { return (cfg->a || cfg->b || cfg->c) && level >= *(volatile int*)&cfg->level; }
};
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_prsCh;   // 0x1959e34

struct Id128 { unsigned __int64 a, b; };
extern LogChannel* g_roundCh;
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Player {
  V16(v0) virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool IsActive();
  V16(v1) V16(v2) V4(v3) virtual void v56();
  virtual void OnRoundStart();
  char pad4[0x1d0 - 4];
  bool dirty;
  char pad1d1[0x224 - 0x1d1];
  const wchar_t* name;
  int GetCounter(int i);
  void Reset();
  void Update();
};
struct PlayerList {
  int Count();
  Player* GetNth(int i);
};
struct Team {
  char pad0[0x1c];
  PlayerList players;
};
struct Params {
  char pad[0x1f2];
  bool disabled;
};
struct HandleEntry { Params* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Params* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Params* o = q->obj;
  unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Entry { char pad[0x19]; bool active; void Reset() { active = false; } };
struct Key {
  unsigned lo, hi;
};
struct SessionInfo { char pad[0x20]; Key key; };
struct Session {
  char pad[0x68];
  int state;
  void LogRoundStart();
  SessionInfo* GetInfo();
};
extern Session g_session;
struct Mode { char pad[0x42]; bool enabled; char pad43[5]; int type; };
struct Modes { Mode* GetById(const Key&); };
struct Manager {
  V16(v0) V16(v1) V4(v2)
  virtual Modes* GetModes();
};
extern Manager* g_manager;
struct Slots { char pad[0x2d0]; int current; };
extern Slots* g_slots;
struct Item {
  V16(v0) V16(v1) V4(v2) V4(v3)
  virtual void SetA(int);
  virtual void SetB(int);
};
struct Items { Item* Find(int); };
struct Pool { Items* Get(const int&); };
extern Pool* g_pool;

namespace gaia {
struct gaiaGameType {
  V16(v0) V4(v1) V4(v2) virtual void v24();
  virtual Id128 GetId();
  V16(v3) V4(v4) V4(v5) virtual void v50(); virtual void v51();
  virtual int TeamCount();
  V16(v6) V16(v7) virtual void v85(); virtual void v86();
  virtual void vf57();
};
}

namespace sr {
struct srGameType : gaia::gaiaGameType {
  char pad4[0x5b - 4];
  bool squads;
  char pad5c[0x68 - 0x5c];
  bool checkMode;
  char pad69[0xc8 - 0x69];
  int round;
  char padcc[0x1ec - 0xcc];
  Entry** first;
  Entry** last;
  char pad1f4[0x20a - 0x1f4];
  bool running;
  char pad20b[0x210 - 0x20b];
  unsigned h;
  char pad214[0x298 - 0x214];
  bool process;
  void ProcessEntries();
  void ApplyToEntities();
  void NotifyObjects(bool);
  Team* GetTeam(int i);
  virtual void vf57();
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 0075aa30
void srGameType::vf57() {
  gaia::gaiaGameType::vf57();
  running = false;
  Entry** end = last;
  for (Entry** it = first; it != end; ++it) (*it)->Reset();
  if (squads) {
    if (process) ProcessEntries();
    ApplyToEntities();
  }
  NotifyObjects(true);

  int n = TeamCount();
  for (int i = 0; i < n; ++i) {
    int m = GetTeam(i)->players.Count();
    for (int j = 0; j < m; ++j) {
      PlayerList* players = &GetTeam(i)->players;
      Player* player = players->GetNth(j);
      player->Reset();
      player->dirty = false;
      player->Update();
      if (player->IsActive() && !Resolve(&g_HandleTable[h & 0xffff], h)->disabled)
        player->OnRoundStart();
      Id128 id = GetId();
      LogChannel* ch = g_prsCh;
      if (!ch) {
        LogLock();
        ch = g_prsCh;
        if (!ch) {
          static LogChannel slot(1, "srm:playerroundstart");
          ch = &slot;
          g_prsCh = ch;
        }
        LogUnlock();
      }
      if (ch->PlayerEnabled()) {
        const wchar_t* name = player->name;
        Log_FormatMessage(ch, "%S,%d,%0I64x%0I64x,%d", name, player->GetCounter(0), J_(id.a), J_(id.b), J_(round));
      }
    }
  }

  if (g_session.state == 7) g_session.LogRoundStart();
  if (round == 0 && checkMode) {
    Manager* manager = g_manager;
    Key k = g_session.GetInfo()->key;
    Modes* modes = manager->GetModes();
    Mode* mode = modes->GetById(k);
    if (mode->enabled && mode->type == 4) {
      int index = g_slots->current;
      Items* items = g_pool->Get(index);
      Item* item = items->Find(16);
      if (item) {
        item->SetB(0);
        item->SetA(0);
      }
    }
  }

  Id128 id = GetId();
  LogChannel* ch = g_roundCh;
  if (!ch) {
    LogLock();
    ch = g_roundCh;
    if (!ch) {
      static LogChannel slot(1, "srm:roundstart");
      ch = &slot;
      g_roundCh = ch;
    }
    LogUnlock();
  }
  if (ch->Enabled()) Log_FormatMessage(ch, "%0I64x%0I64x,%d", id.a, id.b, round);
}
}
