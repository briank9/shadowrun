// STATUS: MATCH
// DOES: [Voice chat] Receives voice data of another player from the network and passes it on to the voice chat.
// NAME: Adept::VoiceManager::ReceiveVoiceData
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
  bool Enabled2() const {
    LogObj* o = obj;
    if (!(o->f9 != 0 || o->fa != 0 || o->fb != 0)) return false;
    return level >= o->f6c;
  }
  bool Enabled3() const {
    return (obj->f9 != 0 || obj->fa != 0 || obj->fb != 0) && level >= obj->f6c;
  }
  bool Enabled4() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { if (level >= o->f6c) return true; }
    return false;
  }
  bool EnabledOOL() const;                 // 0x43e760
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

#define VLOGX(EN, lvl, ...)                              \
  do {                                                   \
    static LogSlot* s_p;                                 \
    LogSlot* p = s_p;                                    \
    if (p == 0) {                                        \
      CritSect_EnterAddRef();                            \
      p = s_p;                                           \
      if (p == 0) {                                      \
        static LogSlot s_slot(lvl, "voice");             \
        p = &s_slot;                                     \
        s_p = p;                                         \
      }                                                  \
      CritSection_ReleaseRef();                          \
    }                                                    \
    if (p->EN()) Log_PrintFormatted(p, __VA_ARGS__);     \
  } while (0)

struct IdKey {
  int lo, hi;
  IdKey() : lo(0), hi(0x80000000) {}
};
struct IdData {
  char name[0x44];
  IdKey key;
  IdData() { name[0] = 0; }
};
struct UserIdentifier : IdData {
  virtual void f0();
  UserIdentifier() {}
  void Set(const IdKey& k) { key = k; name[0] = 0; }
  void Set2(const IdKey& k) { key.lo = k.lo; key.hi = k.hi; name[0] = 0; }
  void Set3(IdKey k) { key = k; name[0] = 0; }
  const unsigned __int64& Xuid() const { return *(const unsigned __int64*)&key; }
};

struct IdentHead { char pad_0[0x48]; };
struct Ident : IdentHead, IdKey {};
__forceinline const IdKey* AsId(const Ident* p) { return p; }

struct Member {
  char pad_0[0x58];
  Ident ident;
};

struct User {
  char pad_0[0x44];
  unsigned id;
  unsigned Id() const { return id; }
};

struct Rec {
  char pad_0[0x140];
  double lastVoice;
};

struct Session {
  char pad_0[0xc];
  int sub;
  char pad_10[0x68 - 0x10];
  int state;
  char pad_6c[0xe04 - 0x6c];
  char leaving;
  bool Active() const { return state == 7 && sub != 3; }
  Member* Find(User* u);                  // 0x64cd70
  Rec* GetMember(UserIdentifier* id);     // 0x63d940
  bool IsGameMember(UserIdentifier* id);  // 0x680c90
  bool IsPartyMember(UserIdentifier* id); // 0x68ced0
};
extern Session g_game;    // 0x193e520
extern Session g_party;   // 0x1940160

struct PoolEntry {
  char pad_0[0x120];
  double t;
};
struct Pool {
  PoolEntry* FindMatching(UserIdentifier* id);   // 0x4ec4e0
};
extern Pool* g_pool;      // 0x1279074

struct Clock { char pad_0[0x30]; double now; double Now() const { return now; } };
extern Clock* g_clock;    // 0x126deec
struct Timer { double GetSeconds(); };   // 0x671f90
extern Timer* g_timer;    // 0x126dee8

struct TalkerVal { unsigned char mask; unsigned char cnt; short pad; };
struct TalkerNode {
  TalkerNode* left; TalkerNode* parent; TalkerNode* right; int pad;
  unsigned __int64 key;
  TalkerVal val;
};
struct TalkerIter {
  TalkerNode* n;
  TalkerIter() {}
  TalkerIter(const TalkerIter& o) : n(o.n) {}
};
struct TalkerMap {
  int alloc;
  TalkerNode* head;
  int size;
  TalkerIter find(const unsigned __int64& k);   // 0x4d56a0
};

struct IXHVEngine {
  virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
  virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
  virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
  virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
  virtual void f40(); virtual void f44(); virtual void f48();
  virtual long __stdcall SubmitIncomingChatData(unsigned __int64 xuid, const void* data, unsigned* size);
};

struct VoiceMgr {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void ApplyEntry(PoolEntry* e, unsigned* flags);   // +0x3c
  virtual void ApplyDefault(unsigned* flags, bool nine);     // +0x40
  char pad_4[0xc - 4];
  char fc;
  char pad_d[0x2010 - 0xd];
  IXHVEngine* engine;
  char pad_2014[0x2090 - 0x2014];
  TalkerMap talkers;
  __declspec(noinline) bool IsStateNine();                     // 0x4d4750
  bool SetAudibility(Session* tree, Rec* player, unsigned flags);   // 0x4d4450
  void ReceiveVoice(User* a, const void* data, unsigned size);
};

struct GState { char pad_0[0xa8]; int st; };
extern GState* g_state_pointer;
bool VoiceMgr::IsStateNine() {
  if (g_state_pointer == 0 || g_state_pointer->st != 9) return false;
  return true;
}

// FUNCTION: 004d5f90
void VoiceMgr::ReceiveVoice(User* a, const void* data, unsigned size) {
  Member* m = 0;
  if (g_game.Active()) {
    if (g_game.leaving) {
      VLOGX(EnabledOOL, 0, "Voice> Throwing out incoming voice data for User ID%0x; we are leaving the game", a->id);
      return;
    }
    m = g_game.Find(a);
  } else if (g_party.state == 7) {
    if (g_party.leaving) {
      VLOGX(Enabled, 0, "Voice> Throwing out incoming voice data for User ID%0x; we are leaving the party", a->id);
      return;
    }
    m = g_party.Find(a);
  } else {
    VLOGX(Enabled1, 0, "Voice> Throwing out incoming voice data for User ID%0x; we have neither a game nor a party", a->Id());
  }
  if (m == 0) {
    VLOGX(Enabled, 0, "Voice> Throwing out incoming voice data for User ID%0x; we can't find the user", a->id);
    return;
  }
  UserIdentifier uid;
  uid.Set(*AsId(&m->ident));
  unsigned __int64 xuid;
  xuid = *(unsigned __int64*)&uid.key;
  TalkerNode* n = talkers.find(xuid).n;
  if (n == talkers.head) {
    VLOGX(Enabled, 2, "No state found for incoming voice data from xuid 0x%I64x", xuid);
    return;
  }
  unsigned mask = n->val.mask;
  unsigned flags = 0;
  if (g_game.Active() && (fc == 0 || g_party.state != 7)) {
    if (g_game.IsGameMember(&uid)) {
    Pool* pool = g_pool;
    bool nine = IsStateNine();
    PoolEntry* p = pool->FindMatching(&uid);
    if (p != 0 && !nine) ApplyEntry(p, &flags);
    else ApplyDefault(&flags, nine);
    Rec* r = g_game.GetMember(&uid);
    if (SetAudibility(&g_game, r, flags | mask)) {
      if (p) p->t = g_clock->Now();
      r->lastVoice = g_timer->GetSeconds();
    }
    } else {
      VLOGX(EnabledOOL, 0, "Voice> Throwing out incoming voice data for User ID%0x; they aren't part of the game", a->id);
      return;
    }
  } else if (g_party.state == 7) {
    if (g_party.IsPartyMember(&uid)) {
    Rec* r = g_party.GetMember(&uid);
    if (SetAudibility(&g_party, r, mask))
      r->lastVoice = g_timer->GetSeconds();
    } else {
      VLOGX(EnabledOOL, 0, "Voice> Throwing out incoming voice data for User ID%0x; they aren't part of the party", a->id);
      return;
    }
  }
  unsigned sz = size;
  long hr = engine->SubmitIncomingChatData(xuid, data, &sz);
  if (hr >= 0) {
    VLOGX(EnabledOOL, 0, "Submitted incoming chat data, xuid=%I64x, size=%d", xuid, size);
  } else {
    VLOGX(EnabledOOL, 3, "SubmitIncomingChatData(0x%I64x, ..., %u) failed, hr=0x%x", xuid, size, hr);
  }
}
