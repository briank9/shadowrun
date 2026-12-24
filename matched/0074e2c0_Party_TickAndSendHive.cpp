// STATUS: MATCH
// DOES: [Network] Runs one party update: asks for a party when none is active, sends connection data to the members and local clients, and completes a pending party change.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};


inline bool IsSlotValid(const unsigned& v) { return v >= 0 && v < 4; }
struct Bool8 { char v; Bool8(bool b) : v(b) {} Bool8(int b) : v((char)b) {} operator bool() const { return v != 0; } };
struct SlotId { unsigned v; unsigned Get() const { return v; } SlotId(unsigned x) : v(x) {} SlotId(const SlotId& o) : v(o.v) {} bool Valid() const { return v >= 0 && v < 4; } };
struct ModeId { unsigned v; ModeId(unsigned x) : v(x) {} ModeId(const ModeId& o) : v(o.v) {} bool Valid() const { return v >= 0 && v < 3; } bool operator!=(const ModeId& o) const { return v != o.v; } };
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

namespace Netlib { struct User { virtual void f0(); }; }
namespace PCNetwork {
struct PartyUser : Netlib::User {
  char pad_4[0x58 - 4];
  char ident[0xf8];
  bool active;     // +0x150
};
}
struct Node { char pad_0[0x50]; Netlib::User* user; Node* next; };
struct UserList { char pad_0[0x54]; Node* first; char pad_58[8]; Node end; };

struct Client {
  char pad_0[0x8];
  char id[0x50];       // +0x8
  char f58[0x40];      // +0x58
  char f98[0xafc];     // +0x98
  char fb94[4];        // +0xb94
};

struct Msg { char d[0xe4]; Msg() {} void Init(void* q, void* a, void* b, void* c, void* d, void* e); void Init(void* p); };
struct NameBuf { char d[0xdc]; };

struct Sender {
  bool IsBusy();          // 0x66ae70
  void Send(Msg* m);      // 0x66a800
};
struct NetMgr { char pad_0[0xb08]; Sender* sender; };
extern NetMgr* g_netMgr;  // 0x1940e08

struct Party {
  void SetA(const void* p);                                   // 0x68cdb0
  void SetB(const void* p);                                   // 0x68cdc0
  void Request(const Tag& a, const Tag& b, const void* c, Tag t);  // 0x68dc90
  UserList* GetUsers();                                       // 0x63d950
  void SendHive(int r);                                       // 0x64edf0
  bool HasClient(void* id);                                   // 0x68ced0
  void Connect(Msg* c);                                    // 0x694860
};
extern Party g_party;     // 0x1940160
extern int g_partyState;  // 0x19401c8
extern char* g_partyUser; // 0x1940f60
extern char g_partyA[];   // 0x1101d18
extern char g_partyB[];   // 0x1101d1c

struct Gate { bool CheckPlayerState(const Tag& p); };
extern Gate g_gate;       // 0x127a040

struct Cfg {
  char pad_0[0xc];
  ModeId mode; // +0xc
  bool pending;           // +0x10
  char pad_11[7];
  char f18[4];            // +0x18
  void ProcessName(NameBuf* b);   // 0x637fb0
};
extern Cfg* g_cfg;        // 0x153cb1c

struct Slots {
  char pad_0[0x1c];
  SlotId cur;  // +0x1c
  char pad_20[0x2b0];
  SlotId sel;           // +0x2d0
  bool Flag(const SlotId& i) { return At(i.Get()) != 0; } char& At(unsigned i) { return pad_0[i + 5]; }
};
extern Slots* g_slots;    // 0x1279fd8

extern Client* g_clients[4];    // 0x153cdc0
bool Table_ContainsHandleKey(void* id);   // 0x74bf80
int UserIdentifier_Create(void* id);      // 0x74d570

extern int g_10eea08;
extern int g_10eea0c;
extern char g_11b63eb;
extern char g_11b63ea;
extern int g_193e588;
extern char g_193f324;
extern int g_193e52c;
extern char g_1942de0[];
extern char g_1942da0[];

struct Hive {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void Notify(void* p);   // 0xb4
  char pad_4[0xd0];
  char* fd4;
  char* fd8;
  char pad_dc[0xf0];
  int f1cc;
  char pad_1d0[0x18];
  bool f1e8;
  void TickAndSendHive();
};


inline int IsMode1() { int r = g_193e52c == 1; return r; }

// FUNCTION: 0074e2c0 ?TickAndSendHive@Hive@@QAEXXZ
void Hive::TickAndSendHive()
{
  NetLock lock;
  Slots* s = g_slots;
  if (s->sel.Valid()) {
    Msg m;
    g_party.SetA(g_partyA);
    g_party.SetB(g_partyB);
    if (g_partyState == 0) {
      Cfg* c;
      if (g_gate.CheckPlayerState(Tag(1)) && (c = g_cfg)->mode.Valid() && c->mode.v != 2 && s->cur.Valid() &&
          s->Flag(s->cur) && !c->pending) {
        Tag one(1);
        g_party.Request(Tag(s->cur.v), one, g_partyB, one);
      }
    }
    if (g_partyState == 7 && g_partyUser != 0) {
      char* user = g_partyUser;
      UserList* l = g_party.GetUsers();
      Node* n = l->first;
      while (n != &l->end) {
        PCNetwork::PartyUser* pu = dynamic_cast<PCNetwork::PartyUser*>(n->user);
        n = n->next;
        if (pu->active && !Table_ContainsHandleKey(pu->ident))
          g_party.SendHive(UserIdentifier_Create(pu->ident));
      }
      if (!f1e8) {
        for (unsigned i = 0; IsSlotValid(i); i++) {
          Client* c = g_clients[i];
          if (c) {
            if (!g_party.HasClient(c->id)) {
              Sender* q = g_netMgr->sender;
              if (!q->IsBusy()) {
                m.Init(q, c->id, user + 0x98, c->fb94, c->f58, c->f98);
                q->Send(&m);
              }
            }
          }
        }
      }
    }
    if (g_cfg->pending && s->Flag(s->sel)) {
      NameBuf nb;
      m.Init(g_cfg->f18);
      g_party.Connect(&m);
      g_cfg->ProcessName(&nb);
      g_10eea08 = 0;
      g_10eea0c = 0;
      g_11b63eb = 0;
      g_11b63ea = 0;
    }
    if (g_193e588 == 7 && !g_193f324 && fd4 == g_1942de0 && fd8 == fd4) {
      Bool8 m8 = IsMode1();
      int md = m8;
      f1cc = md;
      Notify(g_1942da0);
    }
  }
}
