// STATUS: 99.2% length exact; left: the first id copy is loaded in ecx (original edx) and stored one instruction early
// DOES: [Network] At most every 500 ms: sends the session slot when it changed and pushes new or changed user identifiers for party members and the four local clients, remembering the time of the last send.
// NOTE: J_ value joins and the shared byte buffer for the three temporaries are no-code knobs; the empty high word of the elapsed time is a real store
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };

inline bool IsSlotValid(const unsigned& v) { return v >= 0 && v < 4; }
struct Key { int a; int b; };
__forceinline unsigned SetK(Key& k, unsigned v) { k.b = 0; return v; }
struct Dur { unsigned lo; volatile unsigned hi; Dur(unsigned v) : lo(v), hi(0) {} };
struct Time { unsigned lo; int hi; __forceinline bool Due(const Time& n, struct Key& k) const { Time t = *this; return (t.lo == 0 && t.hi == (int)0x80000000) || SetK(k, n.lo - t.lo) >= 500; } bool IsNull() const { return lo == 0 && hi == (int)0x80000000; } };
void GetTime(Time* t);                       // 0x6325a0

namespace Netlib { struct User { virtual void f0(); }; }
namespace PCNetwork {
struct GameUser : Netlib::User {
  char pad_4[0x58 - 4];
  char ident[0xdc];          // +0x58
  int f134;                  // +0x134
  char pad_138[0x1d4 - 0x138];
  int f1d4;                  // +0x1d4
  char pad_1d8[0x1f5 - 0x1d8];
  bool active;               // +0x1f5
  char pad_1f6[2];
  struct Addr2 { bool Equals(const void* a); } f1f8;   // +0x1f8 (0x659080)
};
}
struct Node { char pad_0[0x50]; Netlib::User* user; Node* next; };
struct UserList { char pad_0[0x54]; Node* first; char pad_58[8]; Node end; };

struct RaceData {
  bool b;
  char pad_5[0x3f];
  int f44;
  RaceData() { f44 = 0x80000000; b = false; }
  RaceData(int v) { f44 = v; b = false; }
};
struct RaceIdentifier : RaceData {
  virtual void f0();
  RaceIdentifier() {}
  RaceIdentifier(int v) : RaceData(v) {}
  void Assign(const RaceIdentifier* o);      // 0x682220
};
struct RaceFactory { void Make2(RaceIdentifier* r, int v); RaceIdentifier Make(int v); };   // 0x757740
extern RaceFactory* g_raceFactory;                     // 0x127905c

struct AddrData {
  bool b;
  char pad_5[0x43];
  int f48;
  int f4c;
  AddrData() { f48 = 0; f4c = 0x80000000; b = false; }
};
struct Address : AddrData {
  virtual void f0();
  Address() {}
  void CopyFrom(const void* p);              // 0x50edd0
};
struct Client {
  char pad_0[0x8];
  char id[0x50];       // +0x8
  char f58[0x40];      // +0x58
  int f98;             // +0x98
  char pad_9c[0xaf8];
  char fb94[4];        // +0xb94
};
extern Client* g_clients[4];    // 0x153cdc0

struct Moniker {
  char d[0x190];
  Moniker(void* sender, void* id, void* a, void* b, void* c, void* d2, RaceIdentifier* r, int* x, int* y, Address* ad);  // 0x74c410
};
struct Sender {
  bool IsBusy();          // 0x66ae70
  void Send(Moniker* m);  // 0x66a800
};
struct NetMgr { char pad_0[0xb08]; Sender* sender; };
extern NetMgr* g_netMgr;  // 0x193f1c8
extern int g_partyState;  // 0x19401c8
extern char* g_partyInfo; // 0x1940e08

struct Sub { char pad_0[0x20]; int k0; int k1; };
struct Rec { char pad_0[0x41]; bool on; };
struct Table { Rec* Lookup(Key* k); };   // 0x744ed0

struct Party {
  UserList* GetUsers();                   // 0x63d950
  void SendHive(int r);                   // 0x64edf0
  bool HasUser(void* id);                 // 0x680c90
  PCNetwork::GameUser* GetUser(void* id); // 0x680ca0
  Sub* GetSub();                          // 0x680cd0
  bool IsEmpty();                         // 0x682cf0
};
extern Party g_party;     // 0x193e520

struct Entry { char pad_0[0x10]; int f10; char pad_14[0xb0]; int fc4; int fc8; };
struct Cache { Entry* Get(const unsigned& i); };   // 0x737990
extern Cache g_cache;     // 0x1953dcc

struct Session { char pad_0[0x98]; char ident[0xa94]; int fb2c; void Send(int id); };  // 0x69ee30
extern Session* g_session;  // 0x193f658
extern int g_netMode;       // 0x193e588

bool Table_ContainsHandleKey(void* id);             // 0x74bf80
int Net_CreateUserIdentifierB(void* id);            // 0x74d480
int UserIdentifier_CreateAlt(void* id, void* p);    // 0x74d410
int Net_CreateUserIdentifier(void* id, const RaceIdentifier& r);   // 0x72d530
int Net_CreateUserIdentifierType9(void* id, Address* a);     // 0x74d4e0

struct Dyco {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35();
  virtual Table* GetTable();   // 0x90
  char pad_4[0x16c];
  Time last;                   // +0x170
  char pad_178[0x1e8 - 0x178];
  bool f1e8;                   // +0x1e8
  void MapSlot(int* out);      // 0x70cd90
  void Tick();
};

inline void* operator new(unsigned, void* p) { return p; }
// FUNCTION: 0074d5d0
void Dyco::Tick()
{
  NetLock lock;
  if (g_netMode == 7 && g_session != 0) {
    Time now;
    GetTime(&now);
    Key k;
    if (last.Due(now, k)) {
      Session* s = g_session;
      int id;
      MapSlot(&id);
      int cur = s->fb2c; if (id != cur) {
        s->Send(id);
        last = now;
      }
      UserList* l = g_party.GetUsers();
      Node* n = l->first;
      while (n != &l->end) {
        PCNetwork::GameUser* gu = dynamic_cast<PCNetwork::GameUser*>(n->user);
        n = n->next;
        if (gu->active && !Table_ContainsHandleKey(gu->ident)) {
          g_party.SendHive(Net_CreateUserIdentifierB(gu->ident));
          last = now;
        }
      }
      if (!f1e8) {
        for (unsigned i = 0; IsSlotValid(i); i++) {
          Client* c = g_clients[i]; int ub[20];
          if (c) {
            void* cid = c->id;
            if (!g_party.HasUser(cid)) {
              Entry* e = g_cache.Get(i);
              int a1 = e->f10; int b = J_(e->fc4); int a = a1;
              RaceIdentifier r1;
              if (!g_party.IsEmpty()) {
                Table* t = GetTable();
                Sub* sb = g_party.GetSub();
                if (t) {
                  int ka = sb->k0, kb = sb->k1; k.b = kb; k.a = ka;
                  Rec* rc = t->Lookup(&k);
                  if (rc && rc->on) {
                    r1.Assign(new (ub) RaceIdentifier(0));
                  }
                }
              }
              Sender* q = g_netMgr->sender;
              if (!q->IsBusy()) {
                Address& ad = *new (ub) Address;
                if (g_partyState == 7) ad.CopyFrom(g_partyInfo + 0x48);
                Moniker m(q, cid, s->ident, c->fb94, c->f58, &c->f98, &r1, &a, &b, &ad);
                q->Send(&m);
              }
              last = now;
            } else {
              PCNetwork::GameUser* gu = g_party.GetUser(cid);
              if (c->f98 != gu->f134) {
                g_party.SendHive(UserIdentifier_CreateAlt(cid, &c->f98));
                last = now;
              }
              if (!g_party.IsEmpty()) {
                if (gu->f1d4 == (int)0x80000000) {
                  Entry* e;
                  if (g_clients[i] != 0 && (e = g_cache.Get(i)) != 0 && g_raceFactory != 0) {
                    RaceIdentifier& mk = *(RaceIdentifier*)ub; g_raceFactory->Make2(&mk, e->fc8);
                    g_party.SendHive(Net_CreateUserIdentifier(cid, mk));
                    last = now;
                  }
                }
              } else {
                Address& ad = *new (ub) Address;
                if (g_partyState == 7) ad.CopyFrom(g_partyInfo + 0x48);
                if (gu->f1f8.Equals(&ad)) {
                  g_party.SendHive(Net_CreateUserIdentifierType9(cid, &ad));
                  last = now;
                }
              }
            }
          }
        }
      }
    }
  }
}
