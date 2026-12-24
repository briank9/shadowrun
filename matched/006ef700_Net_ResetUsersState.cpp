// STATUS: MATCH
// DOES: [Network] Dedicated server, after a match: takes all players out of their teams and goes on to the next map, or closes the match when the server is to stop.
// NAME: sr::DSManager::OnMatchEnded
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

namespace Netlib {
struct User { virtual ~User(); };
struct LocalUser { virtual ~LocalUser(); };
}

struct Txn { void Request(int a); };              // 0x69ecb0

namespace PCNetwork {
struct GameUser : Netlib::User {
  char pad_4[0xa8 - 4];
  char id[0x1d4 - 0xa8];                           // +0xa8
  int handle;                                      // +0x1d4
};
}

struct HiveRec {
  int f0;
  char pending;                                    // +0x4
  char pad_5[0x44 - 5];
  int handle;                                      // +0x44
  void Reset() { { int& q = handle; q = 0x80000000; } pending = 0; }
};

namespace sr {
struct SrLocalUser : Netlib::LocalUser {
  char pad_4[4];
  char ident[0xc80 - 8];                           // +0x8
  HiveRec rec;                                     // +0xc80
};
}

struct UserNode {
  char pad_0[0x50];
  Netlib::User* user;                              // +0x50
  UserNode* next;                                  // +0x54
};

struct UserList {
  char pad_0[0x54];
  UserNode* first;                                 // +0x54
  char pad_58[8];
  char end;                                        // +0x60
};

struct Session {
  virtual void v00();
  virtual void Post(Tag t);
  char pad_4[0x64];
  int state;                                       // +0x68
  void* GetSub();                                  // 0x680cd0
  UserList* GetUsers();                            // 0x63d950
  Txn* GetTxn(void* id);                           // 0x680d90
};
extern Session g_session;                          // 0x193e520

struct Hive { void Send(void* ident, HiveRec* rec); };   // 0x72d650
extern Hive* g_hive;                               // 0x1277b7c

extern Netlib::LocalUser* g_localUsers[4];         // 0x153cdc0

__forceinline Netlib::LocalUser* GetLocal(unsigned i) { return i < 4 ? g_localUsers[i] : 0; }

__forceinline bool IsLocal(const unsigned& i) { return i < 4 && g_localUsers[i] != 0; }

struct NetState {
  char pad_0[0x320];
  int state;                                       // +0x320
  char pad_324[0x1c];
  double t340;                                     // +0x340
  double t348;                                     // +0x348
  void ResetUsersState();
};

// FUNCTION: 006ef700
void NetState::ResetUsersState() {
  if (g_session.state == 7) {
    switch (state) {
    case 12: {
      Session* s = &g_session;
      s->Post(Tag(4));
      return;
    }
    case 9: {
      Hive* hive = g_hive;
      g_session.GetSub();
      UserList* l = g_session.GetUsers();
      UserNode* n = l->first;
      while (n != (UserNode*)&l->end) {
        PCNetwork::GameUser* gu = dynamic_cast<PCNetwork::GameUser*>(n->user);
        n = n->next;
        if (gu->handle != (int)0x80000000) {
          Txn* t = g_session.GetTxn(gu->id);
          t->Request(0);
        }
      }
      unsigned i = 0;
      hkBool done = false;
      do {
        if (done) break;
        if (i >= 4) { done = true; continue; }
        if (g_localUsers[i]) {
          sr::SrLocalUser* lu = dynamic_cast<sr::SrLocalUser*>(g_localUsers[i]);
          HiveRec* r = &lu->rec;
          r->Reset();
          hive->Send(lu->ident, r);
        }
        ++i;
      } while (true);
      state = 6;
      t340 = t348;
    }
    }
  }
}
