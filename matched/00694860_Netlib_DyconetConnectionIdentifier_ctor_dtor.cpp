// STATUS: MATCH
// DOES: [Network] Runs when the user accepts an invitation: joins the party or the match of the friend.
// NAME: PCNetwork::PartyConnection::OnInvite
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
  bool Enabled1() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

struct Sender {
  virtual int FillName();
  char name[0x40];
  const char* Name() { if (!name[0]) FillName(); return name; }
};

struct Invite {
  char pad_0[0xa0];
  Sender from;          // +0xa0
  char pad_e4[0x100 - 0xe4];
  Sender key;           // +0x100
  char pad_144[0x1b8 - 0x144];
  bool viaPresence;     // +0x1b8
  bool Presence() const { return viaPresence; }
};

struct DyconetId {
    unsigned lo, hi;
    DyconetId() : lo(0), hi(0x80000000) {}
    void GenerateNonZero();                                   // 0x62f9b0
};
struct DyconetIdData {
    char m_str[0x44];
    DyconetId m_id;
    DyconetIdData() { m_str[0] = 0; }
};
struct DyconetConnectionIdentifier : DyconetIdData {
    virtual int ToString();
};

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} ~Tag() {} };

struct NetCfg { char pad_0[0x1c]; int f1c; int F1c() const { return f1c; } };
extern NetCfg* g_netCfg;      // 0x1279fd8
extern int g_netMode;         // 0x193e588

struct PartyMgr {
  char pad_4[0x68 - 4];
  int state;                  // +0x68
  char pad_6c[0x718 - 0x6c];
  int f718;                   // +0x718
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void Start(int* a, int* b, int* c, int d, Tag t, Sender* key, Sender* from, int one,
                     DyconetConnectionIdentifier* id);
  unsigned GetCount();                                                  // 0x641520
  void BeginJoin(const int& r, Sender* from, Sender* key, bool presence); // 0x694050
  void OnInvite(Invite* inv);
};

static __forceinline void LogInvite(Invite* inv)
{
  if (inv->Presence()) {
    static LogSlot* s_pA;
    LogSlot* p = s_pA;
    if (inv->viaPresence) p = s_pA;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = *(LogSlot* volatile*)&s_pA;
      if (p == 0) {
        static LogSlot s_slotA(1, "party");
        p = &s_slotA;
        s_pA = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled1())
      Log_PrintFormatted(p, "Received invitation to party at %s, key %s", inv->key.Name(), inv->from.Name());
  } else {
    static LogSlot* s_pB;
    LogSlot* p = s_pB;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = *(LogSlot* volatile*)&s_pB;
      if (p == 0) {
        static LogSlot s_slotB(1, "party");
        p = &s_slotB;
        s_pB = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled1())
      Log_PrintFormatted(p, "Attempting to join party at %s via presence, key %s", inv->key.Name(), inv->from.Name());
  }
}

static __forceinline int* Ptr(int& d, int v) { d = v; return &d; }
// FUNCTION: 00694860
void PartyMgr::OnInvite(Invite* inv)
{
  int c;
  int a;
  int b;
  LogInvite(inv);
  if (state == 7 && (GetCount() > 1 || g_netMode == 7)) {
    BeginJoin(1, &inv->from, &inv->key, inv->viaPresence);
  } else {
  NetCfg* g = g_netCfg;
  DyconetConnectionIdentifier id;
  id.m_id.GenerateNonZero();
  id.m_str[0] = 0;
  c = 1;
  b = 1;
  Start(Ptr(a, g->f1c), &b, &c, f718, Tag(1), &inv->key, &inv->from, 1, &id);
  }
}
