// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Changes what the bots of a defending squad want: no going for the artifact, close in only on enemies in the goal area.
// NAME: sr::teams_defend::ApplyWeight
struct TreeNode { bool IsAncestorOf(TreeNode* other); };
extern TreeNode* g_19595bc;
extern TreeNode* g_195959c;
extern TreeNode* g_1279c54;

struct Team { bool AnyMatches(int id); };
struct THandle { unsigned h; Team* Get(); };
struct Squad { char pad_0[0x24c]; THandle team; };
struct SHandle { unsigned h; Squad* Get(); };
struct Unit {
  virtual void b000();
  virtual void b001();
  virtual void b002();
  virtual void b003();
  virtual void b004();
  virtual void b005();
  virtual void b006();
  virtual void b007();
  virtual void b008();
  virtual void b009();
  virtual void b00a();
  virtual void b00b();
  virtual void b00c();
  virtual void b00d();
  virtual void b00e();
  virtual void b00f();
  virtual void b010();
  virtual void b011();
  virtual void b012();
  virtual void b013();
  virtual void b014();
  virtual void b015();
  virtual void b016();
  virtual void b017();
  virtual void b018();
  virtual void b019();
  virtual void b01a();
  virtual void b01b();
  virtual void b01c();
  virtual void b01d();
  virtual void b01e();
  virtual void b01f();
  virtual void b020();
  virtual void b021();
  virtual void b022();
  virtual void b023();
  virtual void b024();
  virtual void b025();
  virtual void b026();
  virtual void b027();
  virtual void b028();
  virtual void b029();
  virtual void b02a();
  virtual void b02b();
  virtual void b02c();
  virtual void b02d();
  virtual void b02e();
  virtual void b02f();
  virtual void b030();
  virtual void b031();
  virtual void b032();
  virtual void b033();
  virtual void b034();
  virtual void b035();
  virtual void b036();
  virtual void b037();
  virtual void b038();
  virtual void b039();
  virtual void b03a();
  virtual void b03b();
  virtual void b03c();
  virtual void b03d();
  virtual void b03e();
  virtual void b03f();
  virtual void b040();
  virtual void b041();
  virtual void b042();
  virtual void b043();
  virtual void b044();
  virtual void b045();
  virtual void b046();
  virtual void b047();
  virtual void b048();
  virtual void b049();
  virtual void b04a();
  virtual void b04b();
  virtual void b04c();
  virtual void b04d();
  virtual void b04e();
  virtual void b04f();
  virtual void b050();
  virtual void b051();
  virtual void b052();
  virtual void b053();
  virtual void b054();
  virtual void b055();
  virtual void b056();
  virtual void b057();
  virtual void b058();
  virtual void b059();
  virtual void b05a();
  virtual void b05b();
  virtual void b05c();
  virtual void b05d();
  virtual void b05e();
  virtual void b05f();
  virtual void b060();
  virtual void b061();
  virtual void b062();
  virtual void b063();
  virtual void b064();
  virtual void b065();
  virtual SHandle* GetSquadHandle();   // +0x198
};
struct UHandle { unsigned h; Unit* Get(); };

struct Ctx { char pad_0[8]; TreeNode* node; };

namespace sr {
struct teams_defend {
  char pad_0[0x40];
  UHandle unit;   // +0x40
  float vf42(int a, Ctx* b, float c, int d);
};

// FUNCTION: 0084bfd0
float teams_defend::vf42(int a, Ctx* b, float c, int d)
{
  if (b->node->IsAncestorOf(g_19595bc)) return 0.0f;
  if (b->node->IsAncestorOf(g_195959c)) {
    Squad* s = unit.Get()->GetSquadHandle()->Get();
    if (s->team.Get()) {
      if (!s->team.Get()->AnyMatches(d)) return 0.0f;
      return c * 1.5;
    }
  }
  if (b->node->IsAncestorOf(g_1279c54)) return c * 1.5;
  return c;
}
}
