// STATUS: MATCH
// DOES: [AI] Per-frame update of the attack plan of a bot team: new plans, next steps and help.
// NAME: sr::teame_ctfAttack::Update
struct Entry;
struct List { Entry* GetNthValidEntry(int n); };   // 0x480a20
struct Team {
  char pad_0[0x8c];
  List list;   // +0x8c
};
struct Handle { Team* ResolveB(); };   // 0x771d70
struct Game {
  virtual void s000();
  virtual void s001();
  virtual void s002();
  virtual void s003();
  virtual void s004();
  virtual void s005();
  virtual void s006();
  virtual void s007();
  virtual void s008();
  virtual void s009();
  virtual void s00a();
  virtual void s00b();
  virtual void s00c();
  virtual void s00d();
  virtual void s00e();
  virtual void s00f();
  virtual void s010();
  virtual void s011();
  virtual void s012();
  virtual void s013();
  virtual void s014();
  virtual void s015();
  virtual void s016();
  virtual void s017();
  virtual void s018();
  virtual void s019();
  virtual void s01a();
  virtual void s01b();
  virtual void s01c();
  virtual void s01d();
  virtual void s01e();
  virtual void s01f();
  virtual void s020();
  virtual void s021();
  virtual void s022();
  virtual void s023();
  virtual void s024();
  virtual void s025();
  virtual void s026();
  virtual void s027();
  virtual void s028();
  virtual void s029();
  virtual void s02a();
  virtual void s02b();
  virtual void s02c();
  virtual void s02d();
  virtual void s02e();
  virtual void s02f();
  virtual void s030();
  virtual void s031();
  virtual void s032();
  virtual void s033();
  virtual void s034();
  virtual void s035();
  virtual void s036();
  virtual void s037();
  virtual void s038();
  virtual void s039();
  virtual void s03a();
  virtual void s03b();
  virtual void s03c();
  virtual void s03d();
  virtual void s03e();
  virtual void s03f();
  virtual void s040();
  virtual void s041();
  virtual void s042();
  virtual void s043();
  virtual void s044();
  virtual void s045();
  virtual void s046();
  virtual void s047();
  virtual void s048();
  virtual void s049();
  virtual void s04a();
  virtual void s04b();
  virtual void s04c();
  virtual void s04d();
  virtual void s04e();
  virtual void s04f();
  virtual void s050();
  virtual void s051();
  virtual void s052();
  virtual void s053();
  virtual void s054();
  virtual void s055();
  virtual void s056();
  virtual void s057();
  virtual void s058();
  virtual void s059();
  virtual void s05a();
  virtual void s05b();
  virtual void s05c();
  virtual void s05d();
  virtual void s05e();
  virtual void s05f();
  virtual void s060();
  virtual void s061();
  virtual void s062();
  virtual void s063();
  virtual void s064();
  virtual void s065();
  virtual void s066();
  virtual void s067();
  virtual void s068();
  virtual void s069();
  virtual void s06a();
  virtual void s06b();
  virtual void s06c();
  virtual void s06d();
  virtual void s06e();
  virtual void s06f();
  virtual void s070();
  virtual void s071();
  virtual void s072();
  virtual void s073();
  virtual void s074();
  virtual void s075();
  virtual void s076();
  virtual void s077();
  virtual void s078();
  virtual void s079();
  virtual void s07a();
  virtual void s07b();
  virtual void s07c();
  virtual void s07d();
  virtual void s07e();
  virtual void s07f();
  virtual void s080();
  virtual void s081();
  virtual void s082();
  virtual void s083();
  virtual void s084();
  virtual void s085();
  virtual void s086();
  virtual void s087();
  virtual void s088();
  virtual void s089();
  virtual void s08a();
  virtual void s08b();
  virtual void s08c();
  virtual void s08d();
  virtual void s08e();
  virtual void s08f();
  virtual void s090();
  virtual void s091();
  virtual void s092();
  virtual void s093();
  virtual void s094();
  virtual void s095();
  virtual void s096();
  virtual void s097();
  virtual void s098();
  virtual void s099();
  virtual void s09a();
  virtual void s09b();
  virtual void s09c();
  virtual bool IsHost();   // +0x274
};
extern Game* g_game;   // 0x127905c
struct TimeInfo { char pad_0[0x30]; double now; };
extern TimeInfo* g_time;   // 0x126deec
extern const float g_f1e37c;
struct Target { int d; };

struct State_nullLower { bool vf32(); };   // 0x5b7db0
namespace sr {
struct teame_ctfAttack : State_nullLower {
  char pad_0[0x40];
  Handle h;        // +0x40
  int mode;        // +0x44
  char pad_48[0x30];
  Target target;   // +0x78
  char pad_7c[0x34];
  double since;    // +0xb0
  char pad_b8[0x1d];
  bool hostFlag;   // +0xd5
  char pad_d6[0x4e];
  bool b124;       // +0x124
  bool b125;       // +0x125
  char pad_126[0x14];
  bool b13a;       // +0x13a
  void f851e90();
  void f851f60();
  void f852b90();
  void f852990();
  void f8522f0();
  void f852cf0();
  int f851d10();
  void f853530();
  void f852800();
  bool Check(Target* t, Entry* e, float r, double dt, int z);   // 0x852680
  bool vf32();
};
}

// FUNCTION: 00853870
bool sr::teame_ctfAttack::vf32()
{
  if (!State_nullLower::vf32()) return false;
  Team* t = h.ResolveB();
  Game* g = g_game;
  Entry* e = t->list.GetNthValidEntry(0);
  if (!b125) return false;
  if (b13a) f851e90();
  if (b124) {
    switch (mode) {
    case 3:
      f852990();
      break;
    case 2:
      if (!Check(&target, e, g_f1e37c, g_time->now - since, 0)) break;
    case 0: case 1:
      f851f60();
      break;
    }
  } else {
    hostFlag = false;
    if (g->IsHost()) hostFlag = true;
    switch (mode) {
    case 1:
      f852cf0();
      if (f851d10() == 0) f853530(); else f852800();
      break;
    case 2:
      if (!Check(&target, e, g_f1e37c, g_time->now - since, 0)) break;
    case 0: case 3:
      f8522f0();
      break;
    }
  }
  f852b90();
  return true;
}
