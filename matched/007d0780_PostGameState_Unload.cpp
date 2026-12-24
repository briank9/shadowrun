// STATUS: MATCH
// DOES: [Game modes] Leaves the time after a match: resets players and votes.
// NAME: PostGameState_Unload
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  volatile int f6c;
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
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560
struct LockGuard {
  LockGuard() { Network_EnterLock(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct NodeClearer { void ClearNodes(); };   // 0x862770

namespace Netlib {
struct User { virtual ~User(); };
struct DyconetClient { virtual ~DyconetClient(); };
}
namespace PCNetwork {
struct GameUser : Netlib::User {
  void ClearFlags1F1();                      // 0x69b9c0
};
struct GameClient : Netlib::DyconetClient {
  char pad_4[0xbb4 - 4];
  NodeClearer* nc;                           // 0xbb4
};
}
using PCNetwork::GameUser;
using PCNetwork::GameClient;

struct UNode {
  char pad_0[0x50];
  Netlib::User* user;                        // 0x50
  UNode* next;                               // 0x54
  Netlib::User* User() const { return user; }
};
struct UserList {
  char pad_0[0x54];
  UNode* head;                               // 0x54
  int pad_58[2];
  UNode sentinel;                            // 0x60
};
struct CNode {
  char pad_0[0xb8];
  Netlib::DyconetClient* client;             // 0xb8
  CNode* next;                               // 0xbc
};
struct ClientList {
  char pad_0[0xbc];
  CNode* head;                               // 0xbc
  int pad_c0;
  CNode sentinel;                            // 0xc4
};
struct Session {
  bool GetFlagAF8();                         // 0x63d190
  UserList* GetUsers();                      // 0x63d950
  ClientList* GetClients();                  // 0x641a80
  bool IsListEmpty();                        // 0x682cf0
  void SubmitTxn();                          // 0x68aec0
};
extern Session g_193e520;
extern int g_193e588;
extern GameClient* g_193f658;

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> inline T Tn(T x){ return x ? x : x; }
struct Cfg { char pad_0[0x19c]; NodeClearer* nc; NodeClearer* NC() const { return nc; } };
extern Cfg* g_1279074;
inline Cfg* GCfg() { return g_1279074; }

struct Entry { void Release784a30(); };      // 0x784a30
struct Cache;
struct CacheIter {
  union { struct { Cache* cache; int pos; }; __int64 all; };
  CacheIter(Cache* c) { cache = c; pos = 0; }
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};
struct NodeList {
  int ReleaseInactive();   // 0x4808c0
  void UnlinkAll();        // 0x480b10
};
struct Group {
  char pad_0[0x1c];
  NodeList list;           // 0x1c
  char pad_1d[0x54 - 0x1d];
  int f54;
};
struct Svc {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual int GroupCount();                  // 0xd0
  Group* GetGroup(int i);                    // 0x4e70e0
};
extern Svc* g_127905c;

struct AppState {
  bool UnloadPostGame(void* arg);
};

// FUNCTION: 007d0780 ?UnloadPostGame@AppState@@QAE_NPAX@Z
bool AppState::UnloadPostGame(void* arg)
{
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "application-state");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "unloading post game state");
  }
  LockGuard lock;
  if (g_193e588 == 7) {
    Tn(GCfg())->NC()->ClearNodes();
    if (g_193e520.GetFlagAF8()) {
      UserList* ul = g_193e520.GetUsers();
      UNode* n = ul->head;
      while (n != &ul->sentinel) {
        GameUser* u = dynamic_cast<GameUser*>(n->user);
        n = n->next;
        u->ClearFlags1F1();
      }
      ClientList* cl = g_193e520.GetClients();
      CNode* c = cl->head;
      while (c != &cl->sentinel) {
        GameClient* gc = dynamic_cast<GameClient*>(c->client);
        c = c->next;
        gc->nc->ClearNodes();
      }
      if (g_193e520.IsListEmpty()) g_193e520.SubmitTxn();
    }
    if (g_193f658) g_193f658->nc->ClearNodes();
  }
  Svc* s = g_127905c;
  if (s) {
    for (int i = 0; i < s->GroupCount(); i++) {
      Group* g = s->GetGroup(i);
      NodeList* l = &g->list;
      if (l->ReleaseInactive()) {
        g->f54 = 0;
        _ReadWriteBarrier();
        CacheIter it((Cache*)l);
        it.Reset();
        for (Entry* e = it.Next(); e != 0; e = it.Next()) {
          it.Release();
          e->Release784a30();
        }
      }
    }
    for (int i = 0; i < s->GroupCount(); i++)
    { Group* g = s->GetGroup(i); g->list.UnlinkAll(); }
  }
  return true;
}
