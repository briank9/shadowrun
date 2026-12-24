// STATUS: MATCH log macros use a function-local `static LogChannel* volatile cache` (was 99.0% with extern global caches: slot displacements 0x18/0x1c/0x20); entry slot still read via *(volatile int*)&slot.v
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Creates a new human player object.
// NAME: sr::humanPlayer::Create
// sr::humanPlayer factory: create the player, copy identifiers, log "created player", load it.
#include <new>
void* operator new(unsigned int size, int align);                 // 0x46dc70
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
extern void* g_tlsHeap;
int CheckBreak(const wchar_t* message);

struct StrBuf {
  char* data;
  ~StrBuf();
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
  StrBuf* data;
  int capacity;
  MsgArray() : data(0), capacity(0) {}
  ~MsgArray() { if (data) delete[] data; }
};
struct ErrorLog {
  MsgArray messages;
  int count;
  char buffer[0x6608];
  ErrorLog() : count(0) { Init(); }
  virtual ~ErrorLog() {}
  void Init();     // 0x48e5b0
  void Report();   // 0x48e5a0
};

struct LogConfig { char pad[9]; bool a, b, c; char padC[0x6c - 0xc]; int level; };
struct LogChannel {
  LogConfig* config;
  int level, flags;
  LogChannel(int on, const char* name);
  bool Enabled() {
    if (!(config->a || config->b || config->c)) return false;
    int min = config->level;
    if (level < min) return false;
    return true;
  }
};
extern LogChannel* g_createLog;
extern LogChannel* g_abandonLog;
void LogLock();
void LogUnlock();
void LogPrint(LogChannel*, const char*, ...);

void EnterNetwork();
void LeaveNetwork();
struct NetworkGuard {
  NetworkGuard() { EnterNetwork(); }
  ~NetworkGuard() { LeaveNetwork(); }
};

struct Id { int low, high; bool operator==(const Id& o) const { return *(const unsigned __int64*)this == *(const unsigned __int64*)&o; } bool operator!=(const Id& o) const { return *(const unsigned __int64*)this != *(const unsigned __int64*)&o; } };
struct IdentifierBase {
  virtual void Format();
  char buf[0x44];
  void Set(const Id& o);
  const char* Str() { char* b = buf; if (!*b) Format(); return b; }
};
struct PlayerIdentifier : IdentifierBase, Id {};
inline void IdentifierBase::Set(const Id& o) { PlayerIdentifier* t = static_cast<PlayerIdentifier*>(this); t->low = o.low; t->high = o.high; buf[0] = 0; }
extern Id g_nullId;
extern Id g_localId;
struct Host { char pad[0x90]; Id id; };
extern Host* g_host;
extern const char* g_teamNames[];
extern int g_playerClass;

struct Color { int v; Color* Set(int c); };   // 0x4e8df0
struct Entities { char pad[0x68]; bool active; void Scan(void* p); };   // 0x755d60
extern Entities* g_entities;
struct Settings { char pad[0x1c]; unsigned mode; };
extern Settings* g_settings;

struct Companion {
  char data[0xc78];
  Companion(void* owner) throw();   // 0x976ed0
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_tlsHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
};

#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
namespace sr {
struct humanPlayer {
  humanPlayer(int cls);
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void Load(ErrorLog*);
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual bool IsLocal();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void SetLocal(bool);
  virtual void SetHost(bool);
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void SetName(const wchar_t*);
  virtual void SetSlot(Color);
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void Abandon();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void SetController(int);

  char pad_4[0xc];
  PlayerIdentifier player;      // 0x10
  PlayerIdentifier remote;      // 0x60
  PlayerIdentifier machine;     // 0xb0
  int team;                     // 0x100
  char pad104[0x128 - 0x104];
  Color color;                  // 0x128
  char pad12c[0x224 - 0x12c];
  const wchar_t* gamertag;      // 0x224
  char pad228[0x2e8 - 0x228];
  char* keyA;                   // 0x2e8
  char pad2ec[4];
  char* keyB;                   // 0x2f0
  char pad2f4[4];
  char* codeA;                  // 0x2f8
  char pad2fc[4];
  char* codeB;                  // 0x300
  char pad304[0x54c - 0x304];
  Companion* companion;         // 0x54c
  char pad550[0x7a0 - 0x550];

  void PlayerAdded(const PlayerIdentifier* owner);
  const wchar_t* Gamertag() { return gamertag; }
  const char* TeamName() { return g_teamNames[team]; }   // 0x50f190
};

// FUNCTION: 007c95c0
humanPlayer* CreateHumanPlayer(const PlayerIdentifier* player, PlayerIdentifier remote, int team,
                               const wchar_t* name, Color slot, Color color, const PlayerIdentifier* owner,
                               bool abandoned, int controller, const char* code, const char* key)
{
  Color s; s.v = *(volatile int*)&slot.v;
  humanPlayer* p = new (4) humanPlayer(g_playerClass);
  const Id* pid = player;
  p->player.Set(*pid);
  p->remote.Set(remote);
  p->SetName(name);
  Entities* ents = g_entities;
  if (ents) {
    ents->Scan(p);
    if (ents->active) {
      Color c;
      c.Set(0);
      color = c;
    }
  }
  p->team = team;
  p->SetSlot(s);
  p->SetController(controller);
  if (!abandoned) {
    bool local = true;
    bool host = true;
    NetworkGuard lock;
    if (*owner != g_nullId) {
      local = (g_localId == *owner);
      host = (g_host->id == *owner);
    }
    p->PlayerAdded(owner);
    p->SetLocal(local);
    p->SetHost(host);
    static LogChannel* volatile cache;
    LogChannel* ch = cache;
    if (!ch) {
      LogLock();
      ch = cache;
      if (!ch) {
        static LogChannel created(1, "humanPlayer:create");
        ch = &created;
        cache = ch;
      }
      LogUnlock();
    }
    if (ch->Enabled())
      LogPrint(ch, "created player: %s %s GTAG#%S %s %s", p->player.Str(), p->remote.Str(), p->Gamertag(),
               p->TeamName(), p->machine.Str());
  } else {
    p->Abandon();
    static LogChannel* volatile cache;
    LogChannel* ch = cache;
    if (!ch) {
      LogLock();
      ch = cache;
      if (!ch) {
        static LogChannel abandonedLog(1, "humanPlayer:create");
        ch = &abandonedLog;
        cache = ch;
      }
      LogUnlock();
    }
    if (ch->Enabled())
      LogPrint(ch, "created player: %s %s GTAG#%S %s abandoned", p->player.Str(), p->remote.Str(), p->Gamertag(),
               p->TeamName());
  }
  p->color = color;
  for (int i = 0; i < 10; i++) {
    p->keyB[i] = key[i];
    p->keyA[i] = key[i];
  }
  for (int i = 0; i < 9; i++) {
    p->codeB[i] = code[i];
    p->codeA[i] = code[i];
  }
  if (p->IsLocal() && g_settings->mode < 4)
    p->companion = new Companion(p);
  ErrorLog errors;
  p->Load(&errors);
  if (errors.count > 0) {
    errors.Report();
    if (CheckBreak(L"failed load or save, check spew log"))
      __debugbreak();
  }
  return p;
}
}
