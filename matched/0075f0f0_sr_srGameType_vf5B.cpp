// STATUS: MATCH
// DOES: [Network] After a round: sets up waiting players and sends the scores to everybody.
// NAME: sr::srGameType::EnterAfterRound
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x011e86d8

namespace Netlib { struct DyconetClient { virtual ~DyconetClient(); }; }
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
  char pad[0xbb8 - 4];
  double time;   // +0xbb8
};
}

struct CNode {
  char pad[0xb8];
  Netlib::DyconetClient* client;   // +0xb8
  CNode* next;                     // +0xbc
};
struct ClientList {
  char pad[0xbc];
  CNode* first;    // +0xbc
  int pad_c0;
  char endMark[4]; // +0xc4
  CNode* End() { return (CNode*)endMark; }
};


struct Auth { ~Auth(); };   // dtor 0x6a3eb0

template<class T> inline void Delete(T* p) {
  if (p) { p->~T(); Mem_FreeOrRelease(p, g_heap); }
}

struct Net {
  ClientList* GetClients();          // 0x641a80
  void Authorize(Auth* a);           // 0x68c3f0
  void AuthorizeSession(int a, int b);  // 0x68b130
};
extern Net g_net;       // 0x0193e520
extern int g_netMode;   // 0x0193e588

struct Player { char pad[0x54]; int id; int Id() const { return id; } };

namespace Adept {
struct GameTypeRounds {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
  virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
  virtual double GetTime();
  char pad_4[0x5b - 4];
  bool active;   // +0x5b
  void vf5B();   // 0x51dc30
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
  char pad_5c[0x228 - 0x5c];
  double startTime;   // +0x228
  void vf5B();
  void RefreshItems();        // 0x752d00
  Auth* MakeAuth();           // 0x75daa0
  Player* GetPlayer(int i);   // 0x4e70e0
  void ForEachItem();         // 0x752fb0
  void ForEachSlot(int v);    // 0x753030
};

// FUNCTION: 0075f0f0
void srGameType::vf5B() {
  if (active && g_netMode == 7) {
    ClientList* l = g_net.GetClients();
    for (CNode* n = l->first; n != l->End(); ) {
      PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(n->client);
      n = n->next;
      c->time = GetTime();
    }
  }
  Adept::GameTypeRounds::vf5B();
  startTime = GetTime() - 1.0;
  if (active) {
    RefreshItems();
    if (g_netMode == 7) {
      Auth* a = MakeAuth();
      g_net.Authorize(a);
      Delete(a);
    }
    int a0 = GetPlayer(0)->Id();
    int a1 = GetPlayer(1)->Id();
    g_net.AuthorizeSession(a1, a0);
  }
  ForEachItem();
  ForEachSlot(1);
}
}
