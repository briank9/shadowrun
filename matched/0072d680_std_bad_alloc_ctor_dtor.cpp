// STATUS: 20.4% control flow, calls, EH states and object layouts right; frame 0x40 short (orig gives each bad_alloc temp its own slot), so stack offsets and register choice differ
extern "C" void* __cdecl memset(void*, int, unsigned int);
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
void __cdecl Mem_Free(void* p);                                    // 0x401217
extern void* DAT_01942e4c;

#define GAME_NEW \
  static void* operator new(unsigned size) { \
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c); \
    if (p == 0) throw std::bad_alloc(); \
    return p; \
  } \
  static void operator delete(void* p) { Mem_Free(p); }

void __cdecl Net_LockEnter();               // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560
struct LockGuard {
  LockGuard() { Net_LockEnter(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct IdKey { __int64 id; };
struct IIdent { virtual void v0(); int data[16]; };
struct UserIdentifier : IdKey, IIdent {
  __forceinline UserIdentifier(const UserIdentifier& o) : IdKey(*(const IdKey*)&o), IIdent(o) {}
  virtual void v0();
};
__forceinline const IdKey* AsKey(const UserIdentifier* u) { return u; }

struct NewKey { unsigned lo, hi; NewKey() : lo(0), hi(0x80000000) {} };
struct RandKey { unsigned lo, hi; RandKey() { Generate(); } void Generate(); };   // 0x62f9b0
struct NameBase { virtual void v0(); char name[64]; int pad; NameBase() { name[0] = 0; } };
struct ConnBase { char pad[0x48]; };
struct ConnKeyed : ConnBase, IdKey {};
struct DyconetConnectionIdentifier : NewKey, NameBase {
  virtual void v0();
  void Set(const IdKey* k) { lo = ((const NewKey*)k)->lo; hi = ((const NewKey*)k)->hi; name[0] = 0; }
};
struct PlayerIdentifier : RandKey, NameBase {
  virtual void v0();
};
struct IdValue { int id; };
struct ValueName { virtual void v0(); char name[64]; };
struct ValueIdent : ValueName, IdValue {
  ValueIdent() {}
  void Set(const IdValue* v) { id = v->id; name[0] = 0; }
};
struct RaceIdentifier : ValueIdent { virtual void v0(); };
struct TeamIdentifier : ValueIdent { virtual void v0(); };

struct Data64 { int d[16]; Data64() { memset(this, 0, sizeof(*this)); } };

struct Clr { int v; Clr* Set(int x); };   // 0x4e8df0

struct Elem {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual NewKey GetKey(const Clr& c);
};

struct Svc {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18();
  virtual void GetIds(__int64* out);
  char pad_4[0x3c - 4];
  struct Dec { const wchar_t* Decode(); } dec;   // +0x3c, 0x4ea990
  char pad_3d[0x40 - 0x3d];
  int mode;                                       // +0x40
  char pad_44[0xc8 - 0x44];
  int fc8;
  unsigned Count();          // 0x752880
  Elem* Get(unsigned i);     // 0x7528a0
  bool IsKind();             // 0x752cc0
};
extern Svc* g_127905c;

struct Player {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual NewKey* Key();
  virtual void Update(PlayerIdentifier pid, int f0, struct PlayerData* data, NewKey* key, int c, bool kind,
                      DyconetConnectionIdentifier* conn, char* b, char* a);
  char pad_4[0xa8 - 4];
  NewKey key;                 // +0xa8
  char pad_b0[0x128 - 0xb0];
  int f128;
  char pad_12c[0x224 - 0x12c];
  const wchar_t* f224;
  char pad_228[0x3a0 - 0x228];
  int f3a0;
  char GetA(int i);           // 0x77d040
  char GetB(int i);           // 0x77d060
};

struct Change1 { GAME_NEW Change1(Player* p); char d[0x168]; };          // 0x948b90
struct Change2 { GAME_NEW Change2(Player* p, Clr c); char d[0x68]; };   // 0x948e20
struct Change3 { GAME_NEW Change3(Player* p, bool k); char d[0x68]; };  // 0x949b30
struct Change4 { GAME_NEW Change4(Player* p, int k); char d[0x68]; };   // 0x949090

struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
extern const float g_zeroF;   // 0xf1b18c
extern const float g_maxF;    // 0xf1b990
__forceinline const Vec3& ZeroVec() { static Vec3 v(g_zeroF, g_zeroF, g_zeroF); return v; }

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Player* Next();        // 0x480de0
  void Release();        // 0x480d20
};

struct SOW {
  char pad_0[0xbc];
  char cache[4];
  void QueueApply(void* c);   // 0x7249d0
  void* HandlePlayerIdentifier(Player* p, Vec3* a, const Vec3* b, int c, int d);   // 0x724b90
};
extern SOW* g_1279074;
struct Swapper { void SwapHandlers(void* p); };   // 0x4f1940
extern Swapper* g_12790c4;

struct GameClient { char pad_0[0x48]; ConnKeyed conn; };
struct GameUser {
  char pad_0[0x58];
  UserIdentifier user;          // +0x58
  int fa8;                      // +0xa8
  char pad_ac[0xf0 - 0xac];
  int f0;                       // +0xf0
  Data64 data;                  // +0xf4
  char pad_134[0x148 - 0x134];
  TeamIdentifier team;          // +0x148
  RaceIdentifier race;          // +0x190
  char pad_1d8[0x1f0 - 0x1d8];
  bool f1f0;
};
struct User : UserIdentifier {
  void SetStateTransition(Player* p, bool joined, bool changed, bool kind, void* h);   // 0x75ade0
};
struct Game {
  GameUser* CastUser(User* u);        // 0x680ca0
  GameClient* CastClient(int* p);     // 0x680d90
};
extern Game g_193e520;

struct LogObj { char pad_0[9]; char f9; char fa; char fb; char pad_c[0x60]; int f6c; };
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
struct Cfg2 { char pad[0xb0]; const char* name; };
struct Cfg { char pad[0x140]; Cfg2* f140; };
extern Cfg* g_1277b7c;

Player* __cdecl Player_Create(PlayerIdentifier* pid, UserIdentifier user, int f0, PlayerData* data, NewKey* key, int c,
                              DyconetConnectionIdentifier* conn, int z, bool kind, char* b, char* a);   // 0x7c95c0

struct PlayerData {
  Data64 data;
  RaceIdentifier race;
  TeamIdentifier team;
  __forceinline PlayerData() {}
};

// FUNCTION: 0072d680
Player* __stdcall Net_JoinPlayer(User* user)
{
  PlayerData info;
  DyconetConnectionIdentifier conn;
  PlayerIdentifier pid;
  Clr c;
  c.Set(0xff);
  NewKey key8;
  key8.lo = 0; key8.hi = 0;
  bool joined = false;
  Player* found = 0;
  int f0;
  SOW* sow;
  Svc* svc;
  {
    LockGuard g;
    GameUser* gu = g_193e520.CastUser(user);
    GameClient* client = g_193e520.CastClient(&gu->fa8);
    svc = g_127905c;
    sow = g_1279074;
    unsigned idx = gu->race.id;
    if (idx >= svc->Count()) idx = 0;
    int m = svc->mode;
    int v = (m == 0 || m == 1) ? m : gu->team.id;
    Clr t;
    c = *t.Set(v);
    key8 = svc->Get(idx)->GetKey(c);
    CacheIter it((Cache*)sow->cache);
    it.Reset();
    for (Player* p = it.Next(); p != 0; p = it.Next()) {
      it.Release();
      const IdKey* k = AsKey(&gu->user);
      if (*(__int64*)&p->key == k->id) { found = p; break; }
    }
    f0 = gu->f0;
    info.data = gu->data;
    conn.Set(&client->conn);
    info.race.Set(&gu->race);
    info.team.Set(&gu->team);
  }
  bool kind = svc->IsKind();
  char a[10] = {0};
  char b[9] = {0};
  bool changed = false;
  if (found == 0) {
    found = Player_Create(&pid, *user, f0, &info, &key8, c.v, &conn, 0, kind, b, a);
  } else {
    if (found->f128 != c.v) changed = true;
    NewKey* k = found->Key();
    if (k->lo != key8.lo || k->hi != key8.hi) changed = true;
    for (int i = 0; i < 10; i++) a[i] = found->GetA(i + 10);
    for (int j = 0; j < 9; j++) b[j] = found->GetB(j);
    LockGuard g;
    found->Update(pid, f0, &info, &key8, c.v, kind, &conn, b, a);
    sow->QueueApply(new Change1(found));
    sow->QueueApply(new Change2(found, c));
    sow->QueueApply(new Change3(found, kind));
    joined = true;
  }
  Svc* s = g_127905c;
  if (s != 0) {
    Cfg* cfg = g_1277b7c;
    if (cfg->f140 != 0 && s != 0) {
      __int64 ids[2];
      s->GetIds(ids);
      static LogSlot* s_p;
      LogSlot* lp = s_p;
      if (lp == 0) {
        CritSect_EnterAddRef();
        lp = s_p;
        if (lp == 0) {
          static LogSlot s_slot(1, "net");
          lp = &s_slot;
          s_p = lp;
        }
        CritSection_ReleaseRef();
      }
      if (lp->Enabled())
        Log_PrintFormatted(lp, "%0I64x%0I64x,%S,%S,%d,%d,%d,%s", ids[0], ids[1], found->f224,
                           s->dec.Decode(), found->f3a0, s->fc8, found->f128, cfg->f140->name);
    }
  }
  void* h = 0;
  if (!kind) {
    Vec3 big(g_maxF, g_maxF, g_maxF);
    h = sow->HandlePlayerIdentifier(found, &big, &ZeroVec(), 1, 0);
    g_12790c4->SwapHandlers(h);
  } else {
    g_1279074->QueueApply(new Change4(found, 1));
  }
  {
    LockGuard g;
    g_193e520.CastUser(user)->f1f0 = false;
  }
  user->SetStateTransition(found, joined, changed, kind, h);
  return found;
}
