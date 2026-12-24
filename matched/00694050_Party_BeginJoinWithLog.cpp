// STATUS: MATCH (100.0%) Tn(owner)->conn fixed eax/ecx/edx temp rotation
// DOES: [Network] Starts to join a party.
// NAME: PCNetwork::PartyConnection::JoinParty
template<class T> inline T Tn(T x) { return x ? x : x; }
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
  __forceinline bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
  __forceinline bool EnabledB() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) {
      int lv = o->f6c;
      if (level >= lv) return true;
    }
    return false;
  }
  bool EnabledOOL();                      // 0x43e760
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
void __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

extern LogSlot *s_pp1, *s_pp2, *s_pp3, *s_pp4, *s_pp5, *s_pp6, *s_pp7, *s_pp8, *s_pp9, *s_pp10;
#define GETLOG(p, lvl) \
    LogSlot* p = s_p##p; \
    if (p == 0) { \
      CritSect_EnterAddRef(); \
      p = s_p##p; \
      if (p == 0) { \
        static LogSlot s_slot##p(lvl, "party"); \
        p = &s_slot##p; \
        s_p##p = p; \
      } \
      CritSection_ReleaseRef(); \
    }

struct TimeStamp {
  unsigned long time;
  unsigned long field_4;
};
TimeStamp* __cdecl w_timeGetTime(TimeStamp* p);   // 0x6325a0

struct Name { char c[0x40]; };
struct NameBase {
  virtual void Update();
  Name name;
  const char* Str() { if (!name.c[0]) Update(); return name.c; }
};
struct KeyPair : NameBase {
  char d[0x60 - 0x44];
  void Copy(const KeyPair* o);   // 0x454dd0
};
struct Address : NameBase {
  void Copy(const Address* o);   // 0x454d40
};

struct IdBase { union { __int64 al; struct { int lo, hi; }; }; };
struct UserId {
  void* vptr;
  Name name;
  IdBase id;
  UserId(const UserId& o);
};

struct Conn;
namespace Netlib {
struct Moniker {
  char d[0x188];
  Moniker(Conn* a, const UserId& u, const int& x, const int& y, const KeyPair& k, const Address& t, char f1, char f2);
};
}

struct Conn {
  bool IsStopped();                    // 0x66ae70
  void Send(Netlib::Moniker* m);       // 0x66a800
};
struct Owner {
  char pad_0[0xb08];
  Conn* conn;
  const char* Addr();                  // 0x4d3430
};
struct Sub {
  char pad_0[0x44];
  char f44;
  char pad_45[0x4e - 0x45];
  char f4e;
  bool IsEqual(const KeyPair* k);      // 0x68c880
  bool Check(const KeyPair* k) { return !f44 && !f4e && IsEqual(k); }
};
struct Registry {
  bool Check(const KeyPair* k);        // 0x63aca0
  void Unregister(void* k);            // 0x63acc0
};
extern Registry g_registry;
extern const char* g_partyTypeNames[];

struct Party {
  char pad_0[0x68];
  int state;                  // +0x68
  char pad_6c[0xa98 - 0x6c];
  Sub sub;                    // +0xa98
  char pad_ae7[0xca8 - 0xa98 - sizeof(Sub)];
  Owner* owner;               // +0xca8
  char pad_cac[0x1148 - 0xcac];
  int f1148;                  // +0x1148
  char pad_114c[0x12c0 - 0x114c];
  int joinState;              // +0x12c0
  char pad_12c4[0x1344 - 0x12c4];
  int flags;                  // +0x1344
  KeyPair key;                // +0x1348
  Address addr;               // +0x13a8
  char pad_13ec[0x1460 - 0x13a8 - sizeof(Address)];
  char key2[0x15d0 - 0x1460]; // +0x1460
  TimeStamp t15d0;            // +0x15d0
  char pad_15d8[8];
  TimeStamp t15e0;            // +0x15e0
  int f15e8;                  // +0x15e8
  int pad_15ec;
  char f15f0;                 // +0x15f0
  char pad_15f1[0x15fc - 0x15f1];
  char f15fc;                 // +0x15fc
  char pending;               // +0x15fd
  bool IsLoggedInUser();                 // 0x693710
  unsigned GetCount();                   // 0x641520
  UserId GetLeaderId();                  // 0x6912e0
  void SendAuthorityResponse(int* code); // 0x693e40
  void BeginJoin(int* kind, KeyPair* key, Address* at, char flag);
};

// FUNCTION: 00694050
void Party::BeginJoin(int* kind, KeyPair* k, Address* at, char flag)
{
  TimeStamp t1;
  TimeStamp t2;
  int code;
  {
    GETLOG(p1, 1)
    if (p1->EnabledB())
      Log_PrintFormatted(p1, "Joining %s party at %s, key %s", g_partyTypeNames[*kind], at->Str(), k->Str());
  }
  if (state != 7) {
    GETLOG(p2, 3)
    if (p2->Enabled())
      Log_PrintFormatted(p2, "PartyConnection::JoinParty was called when not connected.  This is bad!");
    return;
  }
  if (sub.Check(k)) {
    GETLOG(p3, 1)
    if (p3->Enabled())
      Log_PrintFormatted(p3, "Already a member of the requested party!");
    return;
  }
  if (IsLoggedInUser() && GetCount() > 1) {
    if (pending || (state == 7 && f1148 != 0)) {
      GETLOG(p4, 1)
      if (p4->EnabledOOL())
        Log_PrintFormatted(p4, "Already processing an invitation; ignoring this join request");
    } else {
      Conn* c = Tn(owner)->conn;
      if (!c->IsStopped()) {
        GETLOG(p5, 1)
        if (p5->EnabledOOL())
          Log_PrintFormatted(p5, "Leader sending party destination request to authority at %s", owner->Addr());
        Netlib::Moniker m(c, GetLeaderId(), 0, *kind, *k, *at, flag, 0);
        c->Send(&m);
        pending = 1;
        t15e0.time = w_timeGetTime(&t1)->time + 10000;
        t15e0.field_4 = 0;
      } else {
        GETLOG(p6, 2)
        if (p6->EnabledOOL())
          Log_PrintFormatted(p6, "Message pipe to authority is stopped; unable to send destination request to authority at %s", owner->Addr());
      }
    }
    return;
  }
  if (flags & 8) {
    GETLOG(p7, 1)
    if (p7->EnabledB())
      Log_PrintFormatted(p7, "Individual in the process of validating the leader's invite; responding to authority as leaving party to handle new join request");
    f15fc = 1;
    code = 5;
    SendAuthorityResponse(&code);
    if (flags & 1)
      g_registry.Unregister(&key);
    if (flags & 2)
      g_registry.Unregister(key2);
    flags = 0;
  }
  if (flags & 4) {
    GETLOG(p8, 1)
    if (p8->Enabled())
      Log_PrintFormatted(p8, "Already processing an invitation; ignoring this new join request");
    return;
  }
  if (g_registry.Check(k)) {
    GETLOG(p9, 1)
    if (p9->EnabledOOL())
      Log_PrintFormatted(p9, "Individual beginning to contact new party");
    f15f0 = flag;
    f15e8 = 0;
    key.Copy(k);
    addr.Copy(at);
    flags = 5;
    t15d0.time = w_timeGetTime(&t2)->time + 4500;
    t15d0.field_4 = 0;
  } else {
    GETLOG(p10, 2)
    if (p10->EnabledOOL())
      Log_PrintFormatted(p10, "Individual failed to register new party's key pair");
    joinState = 3;
  }
}
