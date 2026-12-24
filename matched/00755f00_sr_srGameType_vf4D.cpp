// STATUS: MATCH
// DOES: [Game modes] Before a round: waits until all clients have loaded, at most 30 seconds before the first round and 15 later.
// NAME: sr::srGameType::StepPrepareRound
namespace Netlib { struct DyconetClient { virtual ~DyconetClient(); }; }
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
  virtual void v1();
  virtual bool IsActive();                             // +0x8
  char pad_4[0xb2c - 4];
  int state;                                           // +0xb2c
  int kind;                                            // +0xb30
};
}

struct ClientNode {
  char pad_0[0xb8];
  Netlib::DyconetClient* client;                       // +0xb8
  ClientNode* next;                                    // +0xbc
};
struct ClientList {
  char pad_0[0xbc];
  ClientNode* first;                                   // +0xbc
  int pad_c0;
  char end[4];                                         // +0xc4
};

struct Game {
  char pad_0[0x68];
  int state;                                           // +0x68
  void Obj_GetSubobjectAt0xFB8();                      // 0x680cd0
  ClientList* Obj_GetNestedPtrPlusD0();                // 0x641a80
};
extern Game g_game;
struct Player { char pad_0[0xbb8]; double lastTime; };
extern Player* g_player;

namespace sr {
struct srGameType {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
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
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void Prepare();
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
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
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
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual double GetTime();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void v4f();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual void v67();
  virtual void Proceed();
  char pad_4[0x5b - 4];
  char f_5b;
  char pad_5c[0xc8 - 0x5c];
  int f_c8;
  char pad_cc[0x20a - 0xcc];
  bool f_20a;
  void vf4D();
};

// FUNCTION: 00755f00
void srGameType::vf4D()
{
  struct { double t; } nw; nw.t = GetTime();
  const double& now = nw.t;
  f_20a = false;
  if (g_game.state != 7) return;
  g_game.Obj_GetSubobjectAt0xFB8();
  Prepare();
  ClientList* l = g_game.Obj_GetNestedPtrPlusD0();
  for (ClientNode* n = l->first; n != (ClientNode*)l->end; ) {
    PCNetwork::GameClient* gc = dynamic_cast<PCNetwork::GameClient*>(n->client);
    n = n->next;
    if (gc->IsActive() && gc->kind != 1 && gc->state != 5) f_20a = true;
  }
  if (f_5b == 0) return;
  Player* pl = g_player;
  bool ok = true;
  l = g_game.Obj_GetNestedPtrPlusD0();
  for (ClientNode* n = l->first; n != (ClientNode*)l->end; ) {
    PCNetwork::GameClient* gc = dynamic_cast<PCNetwork::GameClient*>(n->client);
    n = n->next;
    if (gc->IsActive() && gc->kind != 1) {
      if (gc->state != 5) f_20a = true;
      ok = false;
    }
    double d = now - pl->lastTime;
    double lim = 15.0;
    if (f_c8 == 0) lim = 30.0;
    if (d > lim) ok = true;
  }
  if (ok) Proceed();
}
}
