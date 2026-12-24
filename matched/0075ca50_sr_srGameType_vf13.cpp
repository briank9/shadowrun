// STATUS: MATCH
// DOES: [Game modes] Per-frame update of the match: clock, announcements, AI pause, match point and uneven or too small teams.
// NAME: sr::srGameType::Update
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct Stamp {
  unsigned lo;
  int hi;
  Stamp() : lo(0), hi(0x80000000) {}
};
struct TableKey { unsigned index, tag; };
struct Settings { char pad0[0x20]; TableKey key; };
struct Session {
  Stamp GetStamp();
  Settings* GetSettings();
  bool IsListEmpty();
  bool IsStateTwo();
};
extern Session g_session;
extern int g_mode;
struct Rule { char pad0[0x44]; int capacity; };
struct Table {
  Rule* Lookup(const TableKey&);
  Rule* LookupAlternate(const TableKey&);
};
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Service {
  V16(a) V16(b) V4(c)
  virtual Table* GetTable();                   // +0x90
};
extern Service* g_service;
struct Resource;
struct Handle {
  unsigned h;
  Resource* Get();
  void Assign(Resource*);
};
extern void* g_class;
Resource* IO_ConstructStreamAndCall(void* dst, ErrorLog* log, int flags, void* type);
struct Manager { void Update(); };
struct Pending { void Shutdown(); };
struct Members { int Count(); };
struct Team {
  char pad0[0x1c];
  Members members;
  char pad1d[0x54 - 0x1d];
  int score;
};

namespace Adept {
struct GameTypeRounds {
  V16(a) V16(b) V16(c) V4(d)
  virtual int TeamCount();                     // +0xd0
  V16(e) V16(f) V16(g) V4(h) virtual void v105();
  virtual bool IsAvailable();                  // +0x1a8
  V16(i) V4(j) V4(k) V4(l) virtual void v135(); virtual void v136();
  virtual void vf89();                         // +0x224
  virtual void vf8A();                         // +0x228
  char pad8[0x58 - 8];
  bool active;
  char pad59[2];
  bool running;
  char pad5c[0xb8 - 0x5c];
  int scoreLimit;
  char padbc[8];
  bool nearLimit;
  char padc5;
  bool checked;
  char padc7[0xd0 - 0xc7];
  double time;
  void vf13();
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
  char padd8[0x200 - 0xd8];
  double elapsed;
  int pad208;
  Manager* manager;
  char pad210[8];
  TableKey resource;
  char pad220[0x298 - 0x220];
  bool enabled;
  char pad299[0x2d0 - 0x299];
  bool allInactive;
  char pad2d1[0x2e8 - 0x2d1];
  int unequalTeams;
  int underCapacity;
  char pad2f0[0x328 - 0x2f0];
  bool flag328;
  char pad329[0x378 - 0x329];
  Pending* pending;
  Handle handle;
  void DispatchTimers();
  Team* GetTeam(int);
  int CountInactive(Team*);
  Team* Leading();
  Team* Other(Team*);
  bool CheckState();
  static __forceinline bool SameSize(Team* a, Team* b) {
    int na = a->members.Count();
    int nb = b->members.Count();
    return na == nb;
  }
  void vf13();
};

// FUNCTION: 0075ca50
void srGameType::vf13() {
  Adept::GameTypeRounds::vf13();
  elapsed = 0.0;
  if (g_mode == 7) {
    double t = g_session.GetStamp().lo / 1000.0;
    elapsed = t;
    if (time > t) time = t;
  }
  manager->Update();
  bool isActive = active;
  if (isActive) {
    if (!handle.Get()) {
      ErrorLog log;
      handle.Assign(IO_ConstructStreamAndCall(&resource, &log, 4, g_class));
    }
    DispatchTimers();
    if (pending) pending->Shutdown();
    int n = 0;
    for (int i = 0; i < TeamCount(); ++i) {
      if (CountInactive(GetTeam(i))) ++n;
    }
    if (n == TeamCount()) allInactive = true;
    Team* a = Leading();
    Team* b = Other(a);
    if (a && b && a->score - b->score >= scoreLimit - 1) nearLimit = true;
  }
  if (active && running && enabled) {
    if (IsAvailable() && CheckState()) {
      if (!flag328) {
        flag328 = true;
        vf89();
      }
    } else if (flag328) {
      flag328 = false;
      vf8A();
    }
  }
  if (g_mode && !checked) {
    checked = true;
    Team* a = Leading();
    Team* b = Other(a);
    if (a && b && SameSize(a, b)) unequalTeams = 0;
    else ++unequalTeams;
    unsigned players = 0;
    players += a ? a->members.Count() : 0;
    players += b ? b->members.Count() : 0;
    Service* svc = g_service;
    TableKey key = g_session.GetSettings()->key;
    Table* table = svc->GetTable();
    Rule* rule;
    if (!g_session.IsListEmpty() && !g_session.IsStateTwo()) rule = table->Lookup(key);
    else rule = table->LookupAlternate(key);
    unsigned required;
    int cap = rule ? rule->capacity : 16;
    if (cap >= 16) required = 12;
    else if (cap >= 12) required = 8;
    else if (cap >= 8) required = 6;
    else required = cap / 2 + 1;
    if (players >= required) underCapacity = 0;
    else ++underCapacity;
  }
}
}
