// STATUS: MATCH
// DOES: [Game modes] Tells whether a player may come back to life now, by the respawn setting or an extra life of the team.
// NAME: sr::srGameTypeDeathMatch::CanRespawn
// sr::srGameTypeDeathMatch::vf1A: true if the killer may be credited (team/target checks), else the base rule.
struct TreeNode { bool IsAncestorOf(void* other); };   // 0x488ca0
extern void* DAT_01957a30;

struct Player {
  char pad_0[8];
  TreeNode* node;      // +0x8
  char pad_c[0x128 - 0xc];
  int team;            // +0x128
  bool IsTeam(int t) { return team == t; }
};

namespace Adept {
struct GameType {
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
  virtual void v21();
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
  virtual void v4b();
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
  virtual void v68();
  virtual void v69();
  virtual bool v6a();
  bool vf1A(Player* p);                 // 0x4e5510
  double GetElapsed();                  // 0x51da50
};
}

namespace sr {
struct srGameTypeDeathMatch : Adept::GameType {
  int Check(int* team);                 // 0x75b080
  char pad_4[0x29a - 4];
  bool flag29a;                         // +0x29a
  char pad_29b[0x2c0 - 0x29b];
  int count2c0;                         // +0x2c0
  int team2c4;                          // +0x2c4
  bool vf1A(Player* p);
};

// FUNCTION: 007618c0
bool srGameTypeDeathMatch::vf1A(Player* p)
{
  if (p != 0) {
    if (p->node->IsAncestorOf(DAT_01957a30) && flag29a && Check(&p->team) != 0)
      return true;
    if (count2c0 > 0 && v6a() && p->IsTeam(*(volatile int*)&team2c4) && GetElapsed() > 5.0)
      return true;
  }
  return Adept::GameType::vf1A(p);
}
}
