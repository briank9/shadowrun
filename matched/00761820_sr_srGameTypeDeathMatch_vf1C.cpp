// STATUS: MATCH
// DOES: [Game modes] Brings a dead player back when the rules allow it and uses up an extra life of the team.
// NAME: sr::srGameTypeDeathMatch::RespawnPlayer
struct TreeNode { bool IsAncestorOf(void* other); };  // 0x488ca0
extern void* g_01957a30;
struct Player {
  virtual void p00();
  virtual void p01();
  virtual void p02();
  virtual void p03();
  virtual void p04();
  virtual void p05();
  virtual void p06();
  virtual void p07();
  virtual void p08();
  virtual void p09();
  virtual void p0a();
  virtual void p0b();
  virtual void p0c();
  virtual void p0d();
  virtual void p0e();
  virtual void p0f();
  virtual void p10();
  virtual void p11();
  virtual void p12();
  virtual void p13();
  virtual void p14();
  virtual void p15();
  virtual void p16();
  virtual void p17();
  virtual void p18();
  virtual void p19();
  virtual void p1a();
  virtual void p1b();
  virtual void p1c();
  virtual void p1d();
  virtual void p1e();
  virtual void p1f();
  virtual void p20();
  virtual void p21();
  virtual void p22();
  virtual void p23();
  virtual void p24();
  virtual void p25();
  virtual void p26();
  virtual void p27();
  virtual void p28();
  virtual void p29();
  virtual void p2a();
  virtual void p2b();
  virtual void p2c();
  virtual void p2d();
  virtual void p2e();
  virtual void p2f();
  virtual void p30();
  virtual void p31();
  virtual void p32();
  virtual void p33();
  virtual void p34();
  virtual void p35();
  virtual void p36();
  virtual void p37();
  virtual void p38();
  virtual void p39();
  virtual void p3a();
  virtual void p3b();
  virtual void p3c();
  virtual void p3d();
  virtual void p3e();
  virtual void p3f();
  virtual void p40();
  virtual void p41();
  virtual void p42();
  virtual void p43();
  virtual void p44();
  virtual void p45();
  virtual void p46();
  virtual void p47();
  virtual void p48();
  virtual void p49();
  virtual void p4a();
  virtual void p4b();
  virtual void p4c();
  virtual void p4d();
  virtual void p4e();
  virtual void p4f();
  virtual void p50();
  virtual void p51();
  virtual void p52();
  virtual void Respawn();   // 0x14c
  int pad_4;
  TreeNode* node;           // 0x08
  char pad_c[0x128 - 0xc];
  int team;                 // 0x128
  char pad_12c[0x239 - 0x12c];
  bool done;                // 0x239
  bool IsTeam(int t) { return team == t; }
};
namespace sr {
struct srGameTypeDeathMatch {
  virtual void g00();
  virtual void g01();
  virtual void g02();
  virtual void g03();
  virtual void g04();
  virtual void g05();
  virtual void g06();
  virtual void g07();
  virtual void g08();
  virtual void g09();
  virtual void g0a();
  virtual void g0b();
  virtual void g0c();
  virtual void g0d();
  virtual void g0e();
  virtual void g0f();
  virtual void g10();
  virtual void g11();
  virtual void g12();
  virtual void g13();
  virtual void g14();
  virtual void g15();
  virtual void g16();
  virtual void g17();
  virtual void g18();
  virtual void g19();
  virtual void g1a();
  virtual void g1b();
  virtual void g1c();
  virtual void g1d();
  virtual void g1e();
  virtual void g1f();
  virtual void g20();
  virtual void g21();
  virtual void g22();
  virtual void g23();
  virtual void g24();
  virtual void g25();
  virtual void g26();
  virtual void g27();
  virtual void g28();
  virtual void g29();
  virtual void g2a();
  virtual void g2b();
  virtual void g2c();
  virtual void g2d();
  virtual void g2e();
  virtual void g2f();
  virtual void g30();
  virtual void g31();
  virtual void g32();
  virtual void g33();
  virtual void g34();
  virtual void g35();
  virtual void g36();
  virtual void g37();
  virtual void g38();
  virtual void g39();
  virtual void g3a();
  virtual void g3b();
  virtual void g3c();
  virtual void g3d();
  virtual void g3e();
  virtual void g3f();
  virtual void g40();
  virtual void g41();
  virtual void g42();
  virtual void g43();
  virtual void g44();
  virtual void g45();
  virtual void g46();
  virtual void g47();
  virtual void g48();
  virtual void g49();
  virtual void g4a();
  virtual void g4b();
  virtual void g4c();
  virtual void g4d();
  virtual void g4e();
  virtual void g4f();
  virtual void g50();
  virtual void g51();
  virtual void g52();
  virtual void g53();
  virtual void g54();
  virtual void g55();
  virtual void g56();
  virtual void g57();
  virtual void g58();
  virtual void g59();
  virtual void g5a();
  virtual void g5b();
  virtual void g5c();
  virtual void g5d();
  virtual void g5e();
  virtual void g5f();
  virtual void g60();
  virtual void g61();
  virtual void g62();
  virtual void g63();
  virtual void g64();
  virtual void g65();
  virtual void g66();
  virtual void g67();
  virtual void g68();
  virtual void g69();
  virtual bool IsActive();  // 0x1a8
  char pad_4[0x28];
  bool byte_2c;             // 0x2c
  char pad_2d[0x29a - 0x2d];
  bool field_29a;           // 0x29a
  char pad_29b[0x2c0 - 0x29b];
  int field_2c0;            // 0x2c0
  int field_2c4;            // 0x2c4
  void vf1C(Player* p);
  void Flush(int a, int b); // 0x7505d0
};

// FUNCTION: 00761820
template<class T> inline T Tn(T x){ return x ? x : x; }
void srGameTypeDeathMatch::vf1C(Player* p) {
  if (!IsActive()) return;
  if (p->node->IsAncestorOf(g_01957a30) && field_29a) {
    p->Respawn();
    p->done = true;
    return;
  }
  if (byte_2c) {
    p->Respawn();
    p->done = true;
    return;
  }
  if (field_2c0 > 0 && p->IsTeam(*(volatile int*)&field_2c4)) {
    p->Respawn();
    Flush(field_2c0 - 1, Tn(field_2c4));
  }
  p->done = true;
}
}
